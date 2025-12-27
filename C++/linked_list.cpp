#include <iostream>

template<typename T> 

class Node 
{
    public: 
    T* data; 
    Node* next; 


    Node(T* datavalue) : data(datavalue), next(nullptr) {} 

    ~Node()
    {
        if (data != nullptr)
        {
            delete data; 
            data = nullptr; 
        }
    }
};

template <typename T> 

class singly_linked_list 
{
    public: 
    singly_linked_list() : head(nullptr), size(0) {}

    virtual ~singly_linked_list()
    {
        Node<T> * current = head; 
        while(current != nullptr)
        {
            Node<T>* next = current->next;
            delete current; 
            current = next; 
        }
    }


    void insert(T* value)
    {
        Node<T>* newNode = new Node<T>(value); 
        newNode->next = head; 
        head = newNode; 
        ++size; 
    }

    Node<T>* search(const T &value)
    {
        std::cout << "Searching " << value << " in the list" << std::endl;
        
        Node<T>* current = head; 

        while(current != nullptr)
        {
            if(*current->data == value)
            {
                return current; 
            }
            current = current->next; 
        }
        return nullptr; 
    }

    void remove(const T &value)
    {
        std::cout << "Removing " << value << " from the list"
                        << std::endl; 

        Node<T>* current = head; 
        Node<T>* prev = nullptr; 

        while(current != nullptr)
        {
            // if we found the data in the list
            if(*current->data == value)
            {
                // if the data in the head; 
                if(prev == nullptr)
                {
                    // over-write the current head to be next
                    head = current->next;  
                }
                else 
                {
                    // 
                    prev->next = current->next; 
                }
                delete current; 
                --size; 
                return; 
            }
            prev = current; 
            current = current->next; 
        }
    }


    void print_list()
    {
        int i = 1; 
        Node<T>* current = head; 
        while(current != nullptr)
        {
            std::cout << "Node " << i++ << " value: " << 
            *(current->data) << std::endl;
            current = current->next;   
        }
    }

    size_t get_size() {return size;}

    protected:
    Node<T>* head; 
    size_t size; 
};


int main()
{

    singly_linked_list<int> list; 


    list.insert(new int(10)); 
    list.insert(new int(20)); 
    list.insert(new int(30)); 

    std::cout << "linked list after insertions:" << std::endl; 

    list.print_list(); 

    list.remove(20); 

    std::cout << "Linked List size after removing 20: " << list.get_size()
    << std::endl << " current state: " << std::endl;     
    list.print_list();  


    if(list.search(10) != nullptr)
    {
        std::cout << "Node with value 10 is in the list." << std::endl;
    }
    else 
    {
        std::cout << "There's no 10 in the list." << std::endl; 
    }

    return 0; 
}
#include <string>

template <typename T> 
struct Node 
{
    T data; 
    Node* next;
    
    Node(T val) : 
    data(val), 
    next(nullptr) {} 
};

Node<int> intNode(5); 

Node<std::string> stringNode("Hello"); 

void traverse_list(Node* head)
{
    Node* current = head; 

    while(current != nullptr)
    {
        std::cout << current->data << "->"; 
        current = current->next; 
    }
}

void insertSorted(Node* &head, int data)
{
    
}
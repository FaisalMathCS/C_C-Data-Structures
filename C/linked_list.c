#include <stdio.h> 
#include <stdlib.h>

// a single node struct 
typedef struct Node 
{
    int value; 
    struct Node* next; 

} Node_t; 

typedef struct SingleLinkedList
{
    Node_t* head; 
    size_t size; 
} SLL_t;


void print_list(const SLL_t* list)
{
    const Node_t* current = list->head;
    
    while(current != NULL)
    {
        printf("Node: %d\n", current->value);
        current = current->next; 
    }
}


int main() 
{

}
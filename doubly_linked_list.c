#include <stdio.h>
#include <stdlib.h>

struct node 
{
    int data  ;
    struct node* next ;
    struct node* previous ; 
};


struct node* head = NULL ;
struct node* current = NULL ;

void Insert_at_beginnig(int data) 
{
    if (head == NULL)
    {
        head ->data = data ;
    }
    else 
    {
        struct node* new_node = (struct node*) malloc(sizeof(struct node)) ;
        head ->previous = new_node ;
        new_node -> next = head ; 
        head = new_node;
        }
}


void Insert_at_end(int data)
{
    if ( == NULL)
    {

    }
}
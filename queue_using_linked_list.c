#include <stdio.h>
#include <stdlib.h>
struct node 
{
    int data ;
    struct node* next  ;
};
struct node* head = NULL ;
struct node* tail = NULL ;
void enqueue(int data) ;
void dequeue() ;
void print_list();
int main(int argc, char const *argv[])
{
    enqueue(10) ;
    enqueue(103) ;
    enqueue(102) ;
    enqueue(1120) ;
    enqueue(1340) ;
    enqueue(1230) ;
    enqueue(1230) ;
    enqueue(12320) ;
    print_list() ;
    dequeue() ;
    dequeue() ;
    dequeue() ;
    dequeue() ;
    dequeue() ;
    print_list() ;
    enqueue(10) ;
    enqueue(103) ;
    enqueue(102) ;
    enqueue(1120) ;
    enqueue(1340) ;
    enqueue(1230) ;
    print_list() ;


    return 0;
}
void enqueue(int data)
{
    if (head==NULL)
    {
        struct node* new_node =  (struct node*)malloc(sizeof(struct node)) ;
        new_node ->data = data ;
        new_node ->next = NULL ;
        head = new_node ;
        tail = head ;
    }
    else 
    {
        struct node* new_node =  (struct node*)malloc(sizeof(struct node)) ;
        new_node ->data = data ;
        new_node->next =NULL ;
        tail ->next =new_node ;
        tail = new_node ;
    }
}

void dequeue()
{
    if (head ==  NULL )
    {
        printf("No elements in the list ") ;
    }
    if (head == tail)
    {
        head , tail = NULL ;
    }
    else 
    {
        struct node* temp = head ;
        head= head ->next ;
        free(temp) ;
    }
}
void print_list()
{
    struct node* temp = head ;
    while (temp !=NULL)
    {
        if (temp ->next == NULL)
        {
            printf("%d \n" , temp ->data);
        }
        else 
        {
        printf(" %d -> " , temp ->data); 
        }
        temp= temp ->next ;
    }
}

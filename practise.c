#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data ;
    struct node* next  ;
};
struct node* head = NULL ;
void Insert_at_beginnig(int data);
void  Insert_at_end(int data);
void Print_list(struct node* root);
int get_lenght(struct node* root);
void Insert_at_middle(int data , int where);
void delete_node(struct node* root , int data) ;


int main(int argc, char const *argv[])
{
    Insert_at_beginnig(13) ;
    Insert_at_end(12) ;
    Insert_at_end(123) ;
    Insert_at_end(62) ;
    Insert_at_end(22) ;
    Insert_at_end(152) ;
    Insert_at_end(32) ;
    Insert_at_end(92) ;
    Print_list(head) ;
    Insert_at_middle(23 , 4) ;
    Print_list(head) ;

    return 0;
}
void Insert_at_beginnig(int data)
{
    struct node* Node= (struct node*)malloc(sizeof(struct node)) ;
    Node ->data = data ;
    Node ->next = head ; 
    head = Node ;
}
void  Insert_at_end(int data)
{
    struct node* Node = (struct node*) malloc(sizeof(struct node)) ;
    Node ->data = data ;
    Node -> next = NULL ;
    struct node* temp = head ;
    while (temp->next != NULL)
    {
        temp = temp->next ;
    }
    temp -> next = Node ;
}
void Print_list(struct node* root)
{
    while (root != NULL)
    {
        printf(" %d ->" , root->data) ;
        root = root ->next ;
    }
    printf("\n") ;
}
int get_lenght(struct node* root)
{
    int count = 0 ;
    struct node* temp = head ;
    while(root != NULL)
    {
        root = root ->next ;
        count += 1 ;
    }
    return count  ;
}
void Insert_at_middle(int data , int where)
{
    struct node* temp = head ;
    int count = 1 ;
    if (where > get_lenght(head))
    {
        printf("Invalid index please try again under the value : %d \n " , get_lenght(head));
    }
    else 
    {
        struct node* node1 = (struct node*)malloc(sizeof(struct node)) ;
        node1->data = data ;
        node1->next = NULL ; 
        while (count < where-1 )
        {
            temp = temp ->next ;
            count +=1 ;
        }
        struct node* temp1 = temp->next ;
        temp -> next = node1 ;
        node1 ->next = temp1 ;
        
    }

}
void delete_node(struct node* root , int data) 
{
    struct node* temp = root ;
    struct node * prev ;

}

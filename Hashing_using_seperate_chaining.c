#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#define MAX 10 

struct Node 
{
    int data ;
    struct Node* next ; 

} ;
struct Node* Hash_table[MAX] ;
void Init_hash_table() ;
int Hash_funcn(int data) ;
void Insert_data(int data);
void Print_hash_table();
void Find_an_element(int element);
int main(int argc, char const *argv[])
{
    Init_hash_table() ;
    int vals[30] = {234,234234,32,331,4234,3,32,425,423,42424,22,3,551,65,857,45 ,343,21,89,27 ,45,3,12,10 , 19,39,29,5645,4,536} ;
    for(int i = 0 ; i < 30 ; i++)
    {
        Insert_data(vals[i]) ;
    }
    
    Print_hash_table() ;
    Find_an_element(4) ;
    return 0;
}


void Init_hash_table()
{
    for (int i = 0 ; i < MAX ; i++)
    {
        struct Node* new_node = (struct Node*) malloc(sizeof(struct Node)) ;
        new_node ->data = -1 ;
        new_node ->next =NULL ;
        Hash_table[i] = new_node ;
    } 
}
int Hash_funcn(int data)
{
    return data % MAX ;
}
void Insert_data(int data)
{
    int index = Hash_funcn(data) ;
    if (Hash_table[index] ->data == -1)
    {
        Hash_table[index] ->data = data ;
    } 
    else 
    {
        struct Node* new_node = (struct Node*) malloc(sizeof(struct Node)) ;
        new_node ->data = data ;
        new_node ->next =NULL ;
        struct Node* temp = Hash_table[index];
        while (temp ->next != NULL)
        {
            temp = temp ->next ;
        } 
        temp->next = new_node ;
    }
}
void Print_hash_table()
{
    for (int i = 0 ; i< MAX ;i++)
    {
        struct Node* temp = Hash_table[i] ;
        while (temp != NULL)
        {
            if (temp->next==NULL ) printf("%d" , temp ->data) ;
            else printf("%d -> " , temp->data) ;
            temp = temp -> next ;
        }
        printf("\n") ;
    }
}
void Find_an_element(int element)
{
    int Index = Hash_funcn(element) ;
    struct Node* temp = Hash_table[Index] ;
    bool f = false ;
    int at = 0 ;
    while (temp  != NULL)
    {
        if (temp->data==element)
        {
            f= true ;
        }
        else 
        {
            at +=1 ;
        }
        temp = temp->next ;
    }
    if (f)
    {
        printf("The element has the hash index of : %d at the %d index of the chain" , Index , at) ;
    }
    else 
    {
        printf("The value %d not found at the index" , element) ;
    }

}

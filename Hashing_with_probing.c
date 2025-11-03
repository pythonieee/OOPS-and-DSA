#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#define MAX 20

int Hash_table[MAX] ;
void Interface() ;
int Hash_funcn(int data);
void Init_Hash_table();
void Linear_probing(int data) ;
void Print_hash_table();
void Quadratic_probing(int data) ;
void Double_hashing(int data) ;
int Hash_funcn_2(int data); 
int main(int argc, char const *argv[])
{
    Interface() ;
    return 0;
}

int Hash_funcn(int data)
{
    return data % MAX ;
}
void Init_Hash_table()
{
    for (int i= 0 ; i<MAX ; i++)
    {
        Hash_table[i] = -1 ;
    }
}
void Linear_probing(int data)
{
    int index = Hash_funcn(data) ;
    bool inserted = false ;
    if (Hash_table[index] == -1)
    {
        Hash_table[index] = data ;
        inserted = true ;
    }
    else
    {
        for(int i = index ; i<MAX ; i++)
        {
            if (Hash_table[i] == -1 )
            {
                Hash_table[i] =data ;
                inserted = true ;
                break ;
            }
            index ++ ;
        }
    }
    if (inserted)
    {
        printf("The element is inserted at the index %d \n " , index) ;
    }
    else 
    {
        printf("The element could not be inserted \n") ;
    }

}
void Quadratic_probing(int element) 
{
    int index = Hash_funcn(element) ;
    bool inserted = false ;
    
    if (Hash_table[index] == -1)
    {
        Hash_table[index] = element ;
        inserted = true ;
    }
    else 
    {
        for (int i = 0 ; i<MAX ; i++)
        {
            index = Hash_funcn(Hash_funcn(element) + (i*i)) ;
            if (Hash_table[index] == -1)
            {
                
                Hash_table[index] = element  ;
                inserted = true ;
                break ;
            }
        }
    }
    if (inserted)
    {
        printf("The element %d was inserted at the %d Hash table index \n" , element , index) ;
    }
    else 
    {
        printf("The element couldnt be inserted\n") ;
    }

}
void Double_hashing(int data) 
{
    int index = Hash_funcn(data) ;
    bool inserted = false ;
    if (Hash_table[index] == -1)
    {
        Hash_table[index] = data ;
        inserted = true ;
    }
    else 
    {
        int h2 = Hash_funcn_2(data) ;
        int curr_index;
        for (int i = 0  ;  i < MAX ; i++)
        {
            curr_index = Hash_funcn(index + i*h2) ;
            if (Hash_table[curr_index] == -1)
            {
                Hash_table[curr_index] = data ;
                inserted = true ;
                break;
            }
        }
        index = curr_index ;
    }
    if (inserted)
    {
        printf("The element %d is inserted at the position %d succesfully \n " , data , index) ;
    }
    else 
    {
        printf("The element %d could not be inserted in the hash table \n", data) ;
    }
}
void Print_hash_table()
{
    for (int i = 0 ; i<MAX ; i++)
    {
        printf("%d ", Hash_table[i]) ;
    }
    printf("\n") ;
}
void Interface() 
{
    int choice = 1;
    int data ;
    while (choice != 6)
    {
        printf("What is the operation you want to perform on the hash table  \n") ;
        printf("1 . Reinitialize the hash table \n2 . Linear probing \n3 . Quadratic probing \n4 . Double Hashing \n5 . Print the table\n6 . Exit \nGive your input here :") ;
        scanf("%d" , &choice) ;
        switch (choice)
        {
        case 1:
            Init_Hash_table() ;
            break;
        case 2 :
            printf("The data you want to insert :") ;
            scanf("%d" , &data) ;
            printf("\n") ;
            Linear_probing(data) ;
            break;

        case 3 :
            printf("The data you want to insert  :") ;
            scanf("%d" , &data) ;
            printf("\n") ;

            Quadratic_probing(data) ;
            break;
        case 4 :
            printf("The data you want to insert :  ") ;
            scanf("%d" , &data) ;
            printf("\n") ;
            Double_hashing(data) ;
            break;
        case 5 :
            Print_hash_table() ;
            break;
        default:
            break;
        }

    }
}
int Hash_funcn_2(int data)
{
    return 7 - (data % 7) ;
}

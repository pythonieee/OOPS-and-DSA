#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#define MAX 10

int Hash_table[MAX] ;

int Hash_funcn(int data);
void Init_Hash_table();
void Linear_probing(int data) ;
void Print_hash_table();
void Quadratic_probing() ;
int main(int argc, char const *argv[])
{
    Init_Hash_table(Hash_table) ;
    Quadratic_probing(10);
    Quadratic_probing(20);
    Quadratic_probing(34);
    Quadratic_probing(40);
    Quadratic_probing(50);
    Quadratic_probing(60);
    Print_hash_table() ;
    return 0;
}

int Hash_funcn(int data)
{
    return data % MAX ;
}
void Init_Hash_table(int Hash_table[])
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
            index = Hash_funcn(element + (i*i)) ;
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
void Print_hash_table()
{
    for (int i = 0 ; i<MAX ; i++)
    {
        printf("%d ", Hash_table[i]) ;
    }
}

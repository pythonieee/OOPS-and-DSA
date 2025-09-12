#include <stdio.h>
#include <stdlib.h>
#define MAX 10 

int hash_table[MAX] ;

int Hash_funcn(int key) ;
void Init_Hash_Table();
void print_hash_table();
void Insert_data(int data);
int main(int argc, char const *argv[])
{
    Init_Hash_Table() ;
    int vals[10] = {12 , 45 ,23 ,21 ,4 ,33 ,22 } ;
    for (int i = 0 ; i < 5 ; i++)
    {
        Insert_data(vals[i]) ;
    }
    print_hash_table() ;
    return 0;
}

int Hash_funcn(int key)
{
    return key % MAX ;
}
void Insert_data(int data)
{
    int index = Hash_funcn(data) ;
    if (hash_table[index] != -1)
    {
        printf("A collsion occured at the place %d for the value %d \n" , index , data) ;
    }
    else
    {
        hash_table[index] = data ;
        
    }
}
void Init_Hash_Table()
{
    for (int i= 0 ; i<MAX; i++ )
    {
        hash_table[i] = -1 ;
    }
}
void print_hash_table()
{
    for (int i =0 ; i < MAX ; i++)
    {
        printf("%d \n" , hash_table[i]) ;
    }
}

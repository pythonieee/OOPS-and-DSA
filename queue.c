#include <stdio.h>
#include <stdlib.h>

#define MAX 5 

int queue[MAX] ;

int head = -1 ;
int tail = -1 ; 

void enqueue(int data) ;
void dequeue() ;
void display() ;
int main(int argc, char const *argv[])
{
    enqueue(12) ;
    enqueue(132) ;
    enqueue(122) ;
    enqueue(1232) ;
    enqueue(121) ;
    enqueue(12) ;
    display() ;
    dequeue() ;
    dequeue() ;
    dequeue() ;
    dequeue() ;
    dequeue() ;
    dequeue() ;
    display() ;

    return 0;
}

void enqueue(int data) 
{
    if (head == -1 )
    {
        head += 1 ;
        tail += 1 ;
        queue[tail] = data ;
    }
    else if ( head>tail)
    {
        printf("The stack is underflown \n") ;
    }
    else if (tail < MAX-1 )
    {
        tail ++ ;
        queue[tail] = data ;
    }
    else 
    {
        printf("The queue is full  . \n") ;
    }
}
void dequeue() 
{
    if (head > tail || head == -1) 
    {
        printf("The stack is underflown \n .") ;
    }
    else 
    {
        head ++ ;
    }
}
void display() 
{
    for(int i = head ; i<=tail ; i++)
    {
        printf("%d  " , queue[i]) ;
    }
    printf(" \n") ;
}
#include  <stdio.h>
#include  <stdlib.h>

#define MAX 50 

int stack[MAX] ;
int top = -1 ;
void push(int data) ;
void pop() ;
void print_stack();


int main()
{
    
    push(10) ;
    push(104) ;
    push(1034) ;
    push(230) ;
    push(1230) ;
    push(102) ;
    push(110) ;
    push(120) ;
    print_stack() ;
    pop() ;
    pop() ;
    print_stack() ;
    return 0;
}
void push(int data) 
{
    if (top < MAX-1)
    {
        top ++  ;
        stack[top] = data ;
        
    }
    else 
    {
        printf("The stack has overflown  \n") ;
    }
}
void pop()
{
    if (top == -1)
    {
        printf("The stack has underflown") ;
    }
    else 
    {
        top-- ;
    }

}
void print_stack()
{
    for (int i = top ; i>= 0  ; i--)
    {
        printf("%d \n" , stack[i]) ;
    }
    printf("\n") ;
}
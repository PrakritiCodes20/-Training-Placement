#include<stdio.h>
#define SIZE 5
int stack[SIZE];
int top=-1;
void push(int value){
    if(top==SIZE-1){
        printf("Stack Overflow ! Cannot push %d", value);
    }
    else{
        top++;
        stack[top] =value;
        printf("%d pushed into stack",value);
    }
}
int main(){
    push(10);
    push(20);
    push(30);
    push(40);
    push(50);
    push(60);
    return 0;
}
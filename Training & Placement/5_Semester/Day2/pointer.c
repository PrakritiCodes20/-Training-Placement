// heap memory is an unused part of RAM

// char *str= 'INDIA'   best way to use  it is limitless we can use moore character
// char arr[6] ="INDIA"   here we have to give size
// char arr[]={'I','N',"D",'I','A','/Q'}   // here we give null character at last to get exact element
//*ptr refers as a "it pointed a given element"

// Print all the element of the given string
#include<stdio.h>
int main(){
    // int *ptr;
    int *ptr='Hello' ;
    printf("%c",*ptr);
    ptr++;
}

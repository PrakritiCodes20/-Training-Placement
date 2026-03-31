// sizeof :- tells the no of bytes , so bytes batayega , jaise yha integer use hua hai so it use 4 bytes
//(somewhere 2 use it depend upon system to system) so uske baad x++ kaoperation nhi hoga
#include<stdio.h>
int main(){
int x = 19;
printf("%d",sizeof(x++));
}
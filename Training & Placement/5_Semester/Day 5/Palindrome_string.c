// Check the Number is palindrome or not using String
#include<stdio.h>
int main(){
    char str[10];
    int i, len , flag=1;
    printf("Enter a string:");
    scanf("%s",str);
   while(str[len] != '\0'){
    len++;
   }
    for(i=0;i<len/2;i++){
        // For comparing last & begining string  if one mishmatch occur it is not palindrome otherwise palindrome
        // str[i] :- starting character & str[len-1-i] :- ending character
        if(str[i] != str[len-1-i]){
            flag = 0; //  if False
            break;
        }
    }
    if(flag == 1){
        printf("String is Palindrome");
    }
    else{
        printf("String is not Palindrome");
    }
    return 0;
}
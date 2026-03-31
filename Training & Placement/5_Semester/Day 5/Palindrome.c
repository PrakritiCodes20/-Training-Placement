// Check the number is palindrome or not
#include<stdio.h>
int main(){
    int num , original, reverse=0,rem;
    printf("Enter a number:");
    scanf("%d",&num);
    original=num;
    while(num>0){
        // For Finding Last digit
        rem=num%10;   
        //For Calculating Reverse Number
        reverse = reverse * 10 + rem ;
        // For removing last digit
        num=num/10;
    }
    if(original == reverse){
        printf("Number is palindrome");

    }
    else{
        printf("Number is not Palinfrome");
        return 0;
    }
}
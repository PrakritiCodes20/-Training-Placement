// Check the  number is Armstrong or not
// Sum of cubes of its digit = Number itself
#include<stdio.h>
int main(){
    int num , original, digit ,sum=0;
    printf("Enter a number:");
    scanf("%d",&num);
    original= num;
    while(num>0){
        digit=num%10;
        sum += digit * digit *digit;
        num =num/10;
    }
  if(sum == original){
    printf("Armstrong Number");
  }
  else{
    printf(" Not Armstrong Number");
  }
return 0;
}
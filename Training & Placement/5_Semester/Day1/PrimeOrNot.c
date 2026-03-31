// Check Number is Prime or Not
#include<stdio.h>
int main(){
    int n, i ,count=0;
    printf("Enter a number:");
    scanf("%d",&n);
    if(n<=1){
        printf("Not Prime");
    }else{
        for(i=1;i<=n;i++){
           if(n%i==0){
           count++;
           }
        }
        if (count==2){
            printf("Prime Number");
        }else{
            printf("Not Prime");
    }
    }
    return 0;
}
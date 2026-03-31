// Check whether two number are Anagrams  or not
// Anagrams are two words or strings that contain the same character with the same frequency but in a different ordee
// ex:- listen = silent  , earth = heart , race = care
#include<stdio.h>
int main(){
    int num1, num2;
    int count1[10] ={0};
    int count2[10]={0};
    
printf("Enter first number");
scanf("%d",&num1);
printf("Enter Second number:");
scanf("%d",&num2);
while(num1>0){
    count1[num1%10]++;
   num1/10;

}
while(num2>0){
    count2[num2%10]++; 
    num2/=10;
}
for(int i=0;i<=10;i++){
 if(count1[i]!= count2[i]){
    printf("Not Anagrams");
    return 0;

 }
}
printf(" Anagrams Number");
return 0;
}


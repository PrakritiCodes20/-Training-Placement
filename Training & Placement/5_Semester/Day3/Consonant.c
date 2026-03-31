// Count a number of Consonant in C
#include<stdio.h>
int main(){
    char str[100];
    int i=0, count=0;
   printf("Enter a string:");
   scanf("%[^\n]",str);
   while(str[i] != '\0'){
    char ch =str[i];
    if((ch>= 'a' && ch<='z')||(ch>='A' && ch<='Z')){
        if(ch!='a' && ch!='e' && ch!='i' && ch!='o' && ch!='u' && ch!='A' && ch!='E' && ch!='I' && ch!='o' && ch!='U'){
         count++;
        }
    }
    i++;
   }
   printf("Total Consonant=%d",count);
   return 0;
 
}
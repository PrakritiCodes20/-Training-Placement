// Count the number of vowels in a given string(Note;- There must not be any restriction on number of character)
#include<stdio.h>
int main(){
    char str[50];
    int i=0,count=0;
    printf("Enter a string:");
    scanf("%c",str);
    while(str[i] !='\0')
    {
       if(str[i]=='a'|| str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u'){
        count++;
       }
       i++;
    }
    printf("Vowels = %d",count);
    return 0;
}

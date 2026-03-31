// Check whether two number are Anagrams  or not using string
#include<stdio.h>
int main(){
    char str1[100],str2[100];
    // ASCII value id=s from 0-255
    int count1[256] ={0};
    int count2[256] ={0};
    int i;
    printf("Enter a First String:");
    scanf("%s",str1);
    printf(" Enter  a second string:");
    scanf("%s",str2);

    for(i=0;str1[i] !='\0';i++){
        count1[(int)str1[i]]++;   //(int)str1[i] :- Convert Character into ASCII value , jis bhi ASCII value ka character mila use +1 se increment kare
    }
    for(i=0;str2[i]!='\0';i++){
        count2[(int)str2[i]]++;
    }
  for(i=0;i<256;i++){
    if(count1[i] != count2[i]){
        printf("Strin are not a Anagrams");
        return 0;
    }
  }
  printf("String are Anagram");
  return 0;
}
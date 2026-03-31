// Second method
#include<stdio.h>
int main(){
    char *str="India";
    int i, count=0;
    for(i=0;str[i]!='\0';i++){
      if(str[i]=='A'||str[i]=='a'||str[i]=='e'||str[i]=='E'||str[i]=='i'||str[i]=='I'||str[i]=='o'||str[i]=='O'||str[i]=='u'||str[i]=='U'){
        count++;
      }
    }
    printf("Vowel count =%d\n",count);
    return 0;
}
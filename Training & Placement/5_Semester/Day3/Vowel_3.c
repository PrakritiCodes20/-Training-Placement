// Third method
#include<stdio.h>
int main(){
    char *str="sneha";
    int i,count=0;
    
    char ch="";
for(i=0;str[i]!='\0';i++){
    ch=str[i];
    if(ch>='A' && ch<='Z'){
    ch=ch+32;
    }
    if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'){
        count++;
    }

}
printf("Vowel count %d\n",count);
return 0;
}
// Linear Search
#include<stdio.h>
int main(){
    int arr[5]={10,20,40,50};
    int search, i;
    printf("Enter the number to search");
    scanf("%d", &search);
    for(i=0;i<=5;i++){
        if(arr[i]==search){
            printf("Element found" );
            
        }
    }
     printf("Element Not found");
     return 0;
}
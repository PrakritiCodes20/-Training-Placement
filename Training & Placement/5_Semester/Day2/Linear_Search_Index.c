//Linear search :- found element with their correspondind Index
#include<stdio.h>
int main(){
    int arr[5]={10,20.30,40,50};
    int target , i, found=0;
    printf(" Enter a number");
    scanf("%d",&target);
    for(i=0;i<=5;i++){
        if(arr[i]==target){
            printf("Elemen %d found at index %d",target, i);
            found=1;
            break;
        }
    }
    if(found==0){
        printf("Element %d not founf at index");
    }
}



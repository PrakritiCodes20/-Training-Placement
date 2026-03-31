// Rotate an array by k steps : this problem is mainly based on a array manipulation  + Index shifting
// Problem statement :- num= [1,2,3,4,5,6,7]  --> we have given an array , we have rotate it from right side k times
//                         k=3
//                       output :- [5,6,7,1,2,3,4]
// Right side rotation means :- we take a element from last k element of array , and put it in front & shift other element
  

#include<stdio.h>
int main(){
    int nums[]={1,2,3,4,5,6,7};
    int n= 7;
    int k=4;
    int temp[7];     // we use temporary array to make logic easy
    int i;
    // This loop is used to copy last 3 element from the array
     for(i=0;i<=k;i++){
        temp[i] = nums[n-k+i];
     }
     // This loop is used to shift  other element, array ke bache hue element except last 3 element
     for (i=0 ; i<n-k;i++){
        temp[k+i]=nums[i];
     }
     // Print the temp array  one by one 
     printf("rotated array");
     for(i=0;i<n;i++){
        printf("%d",temp[i]);
     }
     return 0;


     
}
// It can also be solved by reversing  element

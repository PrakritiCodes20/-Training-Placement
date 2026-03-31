// Duplicate Number
// Problem Statement: Find the Duplicate Number ex:-
// input =[1,3,4,2,2]
// o/p = 2

#include<stdio.h>>
int main(){
    int arr[]={1,3,4,2,2};   // we create an array
    int n=5;
    // It is a outer loop it pick one by one all element of array
    for(int i=0; i<n;i++){
    // It is a inner loop , that compare current element with jo baaki element hai
          // Here we write i+1 taaki same element not compare with each other
        for(int j=i+1;j<n;j++){
           // here we check condition if condition satisfy than we have a duplicate
            if(arr[i]==arr[j]){
                printf("Duplicate number is :%d", arr[i]);
                
            }
        }
    }
    return 0;

}
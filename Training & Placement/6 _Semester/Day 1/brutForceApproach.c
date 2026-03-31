// Brut Force approach :- It is an simple problem-solving method , in which all posible solution 
// we try until we get correct solution , In this approach we not use any shortcut.
// Problem  statement :- Input : [-2,1,-3,4,-1,2,1,-5,4]
//                       output :6
//                       subArray :[4,-1,2,1]
// time complexity : o(n)

#include<stdio.h>
int main(){
    // we have array
    int arr[]={-2,1,-3,4,-1,2,1,-5,4};
    int n =9;
    // sum of contionuous number(which is run)
    int currentSum =0;   // -2
    // ab tak ka largest sum
    int maxSum=arr[0]; // arr[0] ,means max_sum intialize by index 0
    for(int i =0; i<n;i++){
        currentSum=currentSum+arr[i];
        if(currentSum>maxSum)
        maxSum=currentSum;
        if(currentSum<0)
        currentSum=0;
    } 
     printf("Maximum subarray sum= %d",maxSum);
     return 0;

}

// Q :- solve it also by tracking an index also

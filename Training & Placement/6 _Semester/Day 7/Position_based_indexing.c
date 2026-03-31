// Subarray with given sum( hint :- if indexing is position based)
// Example : input : arr=[1,2,3,7,5] , sum = 12 , output : [2,4]

#include<stdio.h>
void subarraySum(int arr[], int n, int target){
    int start = 0; // Starting index of window

    int currSum = 0;   // it is sum of current window
    // end is an right pointer of the window , in which we  add all the element
    for(int end = 0; end<n;end++){
        //current element  ko  sum me add kar diya
        currSum += arr[end];
        // if sumgreater than target then remove from the left
        while(currSum > target && start <= end){
            currSum -= arr[start];
            start++;
        }
        // Now check condition
        if(currSum==target){
            //In question we have given an position based indexing it is not a 0 - base , it is 1 based so it is start+1 and end +1 
            printf("[%d,%d]\n",start+1,end+1);
            return ;


        }
    }
    printf("No Subarray Found\n");
}
int main(){
    int arr[]={1,2,3,7,5};
    int n = sizeof(arr)/sizeof(arr[0]);
    int sum = 12;
    subarraySum(arr,n,sum);
    return 0;
}
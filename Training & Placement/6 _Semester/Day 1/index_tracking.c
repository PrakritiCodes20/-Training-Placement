//brut force approach:= find maximum sum by tracking index
// Problem  statement :- Input : [-2,1,-3,4,-1,2,1,-5,4]
//                       output :6
//                       subArray :[4,-1,2,1]

 #include<stdio.h>
 int main(){
    int arr[]={-2,1,-3,4,-1,2,1,-5,4};
    int n=9;
    int currentSum=0;
    int maxSum=arr[0];
    int start=0,end=0;
    int tempStart=0;
    for(int i=0;i<n;i++){
        currentSum=currentSum+arr[i];
        if(currentSum>maxSum){
            maxSum=currentSum;
            start=tempStart;
            end=i;
        }
        if(currentSum<0){
            currentSum=0;
            tempStart=i+1;  // meanse new subarray start with next index
        }
    }
    printf("Maximum sum=%d",maxSum);
    printf("index", start , end);
    for(int i=start; i<=end ;i++){
        printf("%d", arr[i]);
    }
    return 0;


 }
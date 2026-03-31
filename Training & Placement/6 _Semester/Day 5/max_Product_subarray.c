// Maximum Product Subarray 
// Example : Input :[2,3,-2,4]
// O/p : 6
#include<stdio.h>
int maxProduct(int arr[],int n){
    int maxProd = arr[0];   //  we take arr[0] = 2 because maximum subarray should be 1 , so we start from the first element
    int minProd = arr[0];
    int result = arr[0];
    // we start from second element because first element is already considered
    for(int i = 1; i<n ; i++){
        // here we write condition if negative number come 
        if(arr[i]<0){
            int temp = maxProd;  // here we do swapping because minProdd se positive number bhi ban sakta hai
            maxProd = minProd;
            minProd = temp;
        }
        // Now we have two option
        // 1. we can start from new element . 2) Continuos the previous Product
        if(arr[i] > maxProd * arr[i])
           maxProd = arr[i];
        else
           maxProd = maxProd* arr[i];
        if(arr[i]<minProd*arr[i])
           minProd = arr[i];
        else
           minProd = minProd * arr[i];
        if(maxProd>result)
          result = maxProd;
          
          
    }
    return result;
}    
// Program start from there
    int main(){
      int arr[]= {2,3,-2,4};
      // automatically calculate the size
      int n = sizepd(arr)/sizeof(arr[0]);
      // Function call karke result Print
      printf("Maximum Product = %d", maxProduct(arr,n));
      return 0;
    }
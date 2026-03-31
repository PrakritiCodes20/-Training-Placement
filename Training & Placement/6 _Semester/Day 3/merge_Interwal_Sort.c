//  Merge Interwal
// Problem Statement : Input: [[1,3],[2,6],[8,10],[15,18]]
//                     output:[[1,6],[8,10],[15,18]]

#include<stdio.h>
int main(){
    int arr[4][2]={{1,3},{2,6},{8,10},{15,18}};
    int n=4;
   
    for(int i =0;i< n-1;i++){
        for(int j=0;j<n-i-1;j++){   // inner loop compare adjacent interval arr[j] , arr[j+1]
            if(arr[j][0]>arr[j+1][0]){    // Here We compare start value
                // Create a temporary variable , In which we store a current variable
                int tempStart = arr[j][0];
                int tempEnd= arr[j][1];
                arr[j][0]=arr[j+1][0];
                arr[j][1]=arr[j+1][1];
                arr[j+1][0]=tempStart;
                arr[j+1][1]=tempEnd;


            }
        }
    }
    printf("sorted Intervals:\n");
    for(int i=0;i<n;i++){
        printf("[%d,%d]",arr[i][0],arr[i][1]);

    }
    return 0;
}
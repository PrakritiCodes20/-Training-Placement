// Merge Intervals
// Example : Input : [[1,3],[2,6],[8,10],[15,18]]
// O/P : [[1,6],[8,10],[15,18]]


#include <stdio.h>

// structure for interval
typedef struct {
    int start;
    int end;
} Interval;

// custom sort function (Bubble Sort)
void sortIntervals(Interval arr[], int n)
{
    for(int i = 0; i < n - 1; i++)
    {
        for(int j = 0; j < n - i - 1; j++)
        {
            if(arr[j].start > arr[j+1].start)
            {
                // swap intervals
                Interval temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}

// merge intervals function
void mergeIntervals(Interval arr[], int n)
{
    if(n <= 0)
        return;

    // Step 1 — Sort manually
    sortIntervals(arr, n);

    Interval result[n];
    int index = 0;

    result[index] = arr[0];

    // Step 2 — Merge
    for(int i = 1; i < n; i++)
    {
        if(arr[i].start <= result[index].end)
        {
            // overlap → merge
            if(arr[i].end > result[index].end)
                result[index].end = arr[i].end;
        }
        else
        {
            // no overlap → add new interval
            index++;
            result[index] = arr[i];
        }
    }

    // print result
    printf("Merged Intervals:\n");
    for(int i = 0; i <= index; i++)
        printf("[%d,%d] ", result[i].start, result[i].end);
}

// main function
int main()
{
    Interval arr[] = {{1,3},{2,6},{8,10},{15,18}};
    int n = sizeof(arr)/sizeof(arr[0]);

    mergeIntervals(arr, n);

    return 0;
}
#include <stdio.h>

void findNumbers(int arr[], int n)
{
    int count[n+1];

    // Initialize count array with 0
    for(int i = 0; i <= n; i++)
        count[i] = 0;

    // Count frequency
    for(int i = 0; i < n; i++)
        count[arr[i]]++;

    int missing, repeating;

    for(int i = 1; i <= n; i++)
    {
        if(count[i] == 0)
            missing = i;

        if(count[i] == 2)
            repeating = i;
    }

    printf("Missing = %d\n", missing);
    printf("Repeating = %d\n", repeating);
}

int main()
{
    int arr[] = {1,3,3,5,4};
    int n = sizeof(arr)/sizeof(arr[0]);

    findNumbers(arr, n);
    return 0;
}
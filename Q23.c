#include <stdio.h>
#include <stdlib.h>

long long minimumSubarraySum(int arr[], int n)
{
    long long minSum = arr[0];

    for(int i = 0; i < n; i++)
    {
        long long sum = 0;

        for(int j = i; j < n; j++)
        {
            sum = sum + arr[j];

            if(sum < minSum)
            {
                minSum = sum;
            }
        }
    }

    return minSum;
}

int main()
{
    int n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if(n <= 0)
    {
        printf("Invalid array size");
        return 0;
    }

    int *arr = (int*)malloc(n * sizeof(int));

    if(arr == NULL)
    {
        printf("Memory allocation failed");
        return 0;
    }

    printf("Enter array elements: ");

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    long long result = minimumSubarraySum(arr, n);

    printf("Minimum Subarray Sum = %lld", result);

    free(arr);

    return 0;
}
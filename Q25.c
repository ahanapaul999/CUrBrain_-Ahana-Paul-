#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

void closestPair(int arr[], int n, int target, int *first, int *second)
{
    int left = 0;
    int right = n - 1;

    long long minDiff = LLONG_MAX;

    while(left < right)
    {
        long long sum = (long long)arr[left] + arr[right];

        long long diff = sum - target;

        if(diff < 0)
        {
            diff = -diff;
        }

        if(diff < minDiff)
        {
            minDiff = diff;

            *first = arr[left];
            *second = arr[right];
        }

        if(sum < target)
        {
            left++;
        }
        else if(sum > target)
        {
            right--;
        }
        else
        {
            break;
        }
    }
}

int main()
{
    int n, target;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if(n < 2)
    {
        printf("At least two elements are required");
        return 0;
    }

    int *arr = (int*)malloc(n * sizeof(int));

    if(arr == NULL)
    {
        printf("Memory allocation failed");
        return 0;
    }

    printf("Enter sorted array elements: ");

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter target: ");
    scanf("%d", &target);

    int first, second;

    closestPair(arr, n, target, &first, &second);

    printf("Closest Pair = (%d, %d)", first, second);

    free(arr);

    return 0;
}
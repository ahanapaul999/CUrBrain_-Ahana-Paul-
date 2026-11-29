#include <stdio.h>
#include <stdlib.h>

int shortestSubarray(int arr[], int n, int target)
{
    int minLength = n + 1;

    for(int i = 0; i < n; i++)
    {
        int sum = 0;

        for(int j = i; j < n; j++)
        {
            sum = sum + arr[j];

            if(sum >= target)
            {
                int length = j - i + 1;

                if(length < minLength)
                {
                    minLength = length;
                }

                break;
            }
        }
    }

    if(minLength == n + 1)
    {
        return 0;
    }

    return minLength;
}

int main()
{
    int n, target;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if(n < 0)
    {
        printf("Invalid array size");
        return 0;
    }

    int *arr = NULL;

    if(n > 0)
    {
        arr = (int*)malloc(n * sizeof(int));

        if(arr == NULL)
        {
            printf("Memory allocation failed");
            return 0;
        }
    }

    printf("Enter array elements: ");

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter target: ");
    scanf("%d", &target);

    int result = shortestSubarray(arr, n, target);

    printf("Shortest Subarray Length = %d", result);

    free(arr);

    return 0;
}
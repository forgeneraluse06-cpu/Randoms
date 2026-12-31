#include <stdio.h>

void binarysearch(int arr[], int n, int key)
{
    int low = 0, high = n - 1, mid;
    int found = 0;

    while (low <= high)
    {
        mid = (low + high) / 2;

        if (arr[mid] == key)
        {
            printf("THE ELEMENT IS AT POSITION %d\n", mid);
            found = 1;
            break;
        }
        else if (arr[mid] < key)
        {
            low = mid + 1;      // key is bigger, so look on the right side
        }
        else
        {
            high = mid - 1;     // key is smaller, so look on the left side
        }
    }

    if (found == 0)
    {
        printf("THE ELEMENT IS NOT FOUND\n");
    }
}

int main()
{
    int n, i, key;

    printf("ENTER THE SIZE OF ARRAY\n");
    scanf("%d", &n);

    int arr[n];

    // taking array input (must be in ascending order)
    printf("ENTER THE ELEMENTS IN ASCENDING ORDER\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("ENTER THE NUMBER TO BE SEARCHED\n");
    scanf("%d", &key);

    binarysearch(arr, n, key);

    return 0;
}
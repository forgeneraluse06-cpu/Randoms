#include <stdio.h>

void linearsearch(int arr[], int n, int key)
{
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == key)
        {
            printf("THE ELEMENT IS AT POSITION %d\n", i);
            return;
        }
    }
    printf("THE ELEMENT IS NOT FOUND\n");
}

int main()
{
    int n, key;

    printf("ENTER THE SIZE OF ARRAY\n");
    scanf("%d", &n);
    int arr[n];
    printf("ENTER THE ELEMENTS\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    printf("ENTER THE NUMBER TO BE SEARCHED\n");
    scanf("%d", &key);

    linearsearch(arr, n, key);
    return 0;
}
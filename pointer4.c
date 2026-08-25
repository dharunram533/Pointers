#include <stdio.h>

int main()
{
    int n, i;
    int arr[100];
    int *ptr;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter elements:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    ptr = arr;
    for (i = 0; i < n; i++)
    {
        *ptr = *ptr + 10;
        ptr++;
    }
    printf("Modified array:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;
}

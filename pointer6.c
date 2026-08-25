#include <stdio.h>

int main()
{
    int n, i;
    int arr[100];
    int *ptr;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    ptr = arr;
    printf("Enter elements:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", ptr + i);
    }
    printf("Array elements:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", *(ptr + i));
    }
    return 0;
}

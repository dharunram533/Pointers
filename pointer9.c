#include <stdio.h>

void findLargestSmallest(int *ptr, int n, int *largest, int *smallest)
{
    int i;
    *largest = *ptr;
    *smallest = *ptr;
    ptr++;
    for (i = 1; i < n; i++)
    {
        if (*ptr > *largest)
            *largest = *ptr;
        if (*ptr < *smallest)
            *smallest = *ptr;
        ptr++;
    }
}
int main()
{
    int n, i;
    int arr[100];
    int largest, smallest;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter elements:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    findLargestSmallest(arr, n, &largest, &smallest);
    printf("Largest = %d\n", largest);
    printf("Smallest = %d\n", smallest);
    return 0;
}

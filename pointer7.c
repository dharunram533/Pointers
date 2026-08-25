#include <stdio.h>

int sumArray(int *ptr, int n)
{
    int sum = 0;
    int i;
    for (i = 0; i < n; i++)
    {
        sum = sum + *ptr;
        ptr++;
    }
    return sum;
}

int main()
{
    int n, i;
    int arr[100];
    int sum;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter elements:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    sum = sumArray(arr, n);
    printf("Sum = %d\n", sum);
    return 0;
}

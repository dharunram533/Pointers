#include <stdio.h>

void countElements(int *ptr, int n)
{
    int positive = 0;
    int negative = 0;
    int zero = 0;
    int i;
    for (i = 0; i < n; i++)
    {
        if (*ptr > 0)
            positive++;
        else if (*ptr < 0)
            negative++;
        else
            zero++;

        ptr++;
    }
    printf("Positive elements: %d\n", positive);
    printf("Negative elements: %d\n", negative);
    printf("Zero elements: %d\n", zero);
}
int main()
{
    int n, i;
    int arr[100];
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter elements:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    countElements(arr, n);
    return 0;
}

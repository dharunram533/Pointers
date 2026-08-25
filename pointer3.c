#include <stdio.h>

int findMax(int *a, int *b)
{
    if (*a > *b)
        return *a;
    else
        return *b;
}
int main()
{
    int a, b, max;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);
    max = findMax(&a, &b);
    printf("Maximum value: %d\n", max);
    return 0;
}

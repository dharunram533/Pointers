#include <stdio.h>

int main()
{
    int num;
    int *ptr;
    printf("Enter an integer: ");
    scanf("%d", &num);
    ptr = &num;
    printf("Value of variable: %d\n", num);
    printf("Address of variable: %p\n", (void *)&num);
    printf("Value stored in pointer: %p\n", (void *)ptr);
    printf("Value obtained by dereferencing: %d\n", *ptr);
    return 0;
}




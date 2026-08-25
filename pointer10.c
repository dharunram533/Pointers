#include <stdio.h>

int main()
{
    int arr[5] = {10, 20, 30, 40, 50};

    int *ptr1 = &arr[1];
    int *ptr2 = &arr[4];

    printf("Address stored in ptr1: %p\n", (void *)ptr1);
    printf("Address stored in ptr2: %p\n", (void *)ptr2);

    printf("Pointer difference: %td\n", ptr2 - ptr1);

    printf("Value pointed by ptr1: %d\n", *ptr1);
    printf("Value pointed by ptr2: %d\n", *ptr2);
    return 0;
}

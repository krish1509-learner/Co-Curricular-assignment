/* Q2. Print Array Elements (Elementary)
Write a C program to input 5 integers into an array and print all the elements using a loop. */



#include <stdio.h>

int main() {
    int arr[5], i;

    for (i = 0; i < 5; i++) {
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
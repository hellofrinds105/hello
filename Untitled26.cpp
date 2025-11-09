//Write a program to display Fibonacci series of last term up to 300.
#include <stdio.h>

int main(void) {
    int a = 0, b = 1, next;

    printf("Fibonacci series up to 300:\n");

    while(a <= 300) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }

    printf("\n");
    return 0;
}


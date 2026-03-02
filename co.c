#include <stdio.h>

int main() {
    int a, b;
    printf("Enter your number a: ");
    scanf("%d", &a);

    printf("Enter your number b: ");
    scanf("%d", &b);

    int sum = a + b;
    printf("Sum of both numbers a and b is: %d\n", sum);

    return 0;
}
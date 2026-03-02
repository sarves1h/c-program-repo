#include <stdio.h>
int main() {
    int a;

    do {
        printf("Enter your number: ");
        scanf("%d", &a);
        printf("You entered the number that is %d\n", a);

        if (a % 7 == 0) {
            
            printf(" and you are not allowed to enter a number that is a multiple of 7 " , a);
            break ;
        }

    }   
    while (1);
            
    
    return 0;
}
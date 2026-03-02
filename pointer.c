#include <stdio.h> 
int main () {
    int age = 31 ;
    int *ptr = & age ;
    int _age = *ptr ;
    printf ( " the valuse of the age is %u\n : ", _age);
}
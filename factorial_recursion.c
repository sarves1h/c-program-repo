#include <stdio.h>
int fact(int number) ;
int main () {
    int number ;
    printf( "enter your number of which you want to find the factorial : " ) ;
    scanf ("%d",& number) ;
    fact (number) ;
    return 0 ;
}
int fact( int number ) {
    if ( number == 1 || number ==0 ) {
        printf ( " the factorial of your number is 1 " ) ;
    }
    int factorialnm1 = fact(number -1) ;
    int factorialn = number * fact(factorialnm1) ;
    return fact ;
}
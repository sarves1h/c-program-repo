#include <stdio.h>
int square (int n ) ;
int main () {
    int n ; 
    printf (" enter your number : " ) ;
    scanf ( "%d" , &n ) ;
    square (n) ;
    return 0 ;
}
int square ( int n ) {
    int square   ;
    square = n*n ;
    printf ( " the square of your number is %d " , square ) ;
}
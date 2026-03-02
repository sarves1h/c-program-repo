# include <stdio.h>
int averge (int a , int b ) ;
int main () {
    int a , b ;
    printf ( "enter your number a and b :" ) ;
    scanf ( "%d %d" , &a , &b ) ;
    printf ( " the value of a is %d and the value of b is %d " , a , b ) ;
    averge ( a , b ) ;
    return 0 ;
}
int averge ( int a , int b ) {
    int averge ;
    averge = (a + b ) / 2 ;
    printf ( " the average of your number is %d " , averge ) ;
    return averge ;
}
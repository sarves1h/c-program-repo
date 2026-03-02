# include <stdio.h>
void max ( int *a , int *b ) ;
int main () {
    int x ,y ;
    printf ( "enter your number x and y :") ;
    scanf ( "%d %d " , &x , &y ) ;
    printf ( " the value of x is %d and the value of y is %d " , x , y ) ;
    max ( &x , &y ) ;
    return 0 ;
}
void max ( int *a , int *b ) {
    if ( *a > *b ) {
        printf ( " the maximum number is %d " , *a ) ;
    }
    else if ( *b > *a ) {
        int temp ;
        

        *a = temp ;
        *a = *b ;
        *b = temp ;
        printf ( " the maximum number is %d " , *a ) ;

    }
    else {
        printf ( " both numbers are equal " ) ;
    }
    return max ;
}
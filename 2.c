#include <stdio.h>
#include <math.h>
int main () {
    int a ;
    printf (" enter your number : " ) ;
    scanf ("%d" , &a) ;
    if ( 10<=a && a<=99){
        printf (" the number is two digit %d" , a) ; 
    }
    else {
        printf (" the number is not two digit %d" , a ) ;
    }
     return 0 ;

}
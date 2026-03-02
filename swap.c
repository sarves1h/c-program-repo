# include <stdio.h>
void swap ( int a , int b ) ;
int main () {
     int a , b ;
    a =3 ;
    b = 5 ;
    
    swap (  a , b );
    return 0 ;
}
void swap ( int a , int b ) {
   
    int temp ;
    temp = a ;
    a = b ;
    b = temp ;
    printf ( " the value of a is %d and the value of b is %d " , a , b ) ;
}

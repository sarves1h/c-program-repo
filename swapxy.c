# include <stdio.h>
void _swap (int *a , int *b ) ;
int main () {
    int x=3 , y=5 ;
    _swap ( &x , &y ) ;
    printf ( " the value of x is %d and the value of y is %d " , x , y ) ;
    return 0 ;
}
void _swap ( int *a , int *b) {
    int temp ;
    temp = *a ;
    *a = *b;
    *b = temp ;
    return _swap;
}
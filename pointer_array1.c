#include <stdio.h>
int main () {
    int age[5] ;
    // input 
    for (int i = 0 ; i<5 ; i++ ) {
        printf ( " enter your age : " ) ;
        scanf ( "%d" , &age[i] ) ;
    }
    // output
    for (int i = 0 ; i<5 ; i++ ) {
        printf ( " the age of person %d is %d \n " , i , age[i] ) ;
    }
    return 0 ;
}
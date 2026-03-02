#include <stdio.h>
int odd ( int arr[] , int n ) ;
int main () {
    int arr [10] ;
    int result =odd ( arr , 10 ) ;
    printf ( " the number of odd numbers you entered is %d " , result ) ;
    return 0 ;
}
int odd ( int arr[] , int n ) {
    int count = 0 ;
    for ( int i =0 ; i< 10 ; i++ ) {
        
        printf ( " enter your number : " ) ;
        scanf ( "%d" , &arr[i] ) ;
        if (arr[ i ] % 2 != 0 ) {
            count++ ;
        }
        
    }
    return count ;
}
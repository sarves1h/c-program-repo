# include <stdio.h>
void numbers ( int arr[] , int n ) ;
int main () {
    int arr[10] ;
    
    numbers ( arr , 10) ;
    return 0 ;

}
void numbers (int arr[] , int n ) {
    for ( int i = 0 ; i < 10 ; i++ ) {
        printf ( " enter your number : " ) ;
        scanf ( "%d" , &arr[i] ) ;
    }
    for ( int i = 0 ; i < 10 ; i++ ) {
        printf ( " the number you entered is %d \n " , arr[i] ) ;
    }
    return numbers ;
}
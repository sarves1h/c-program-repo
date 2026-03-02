# include <stdio.h>
int main () {
    // we are storing numbers of two student of three subjects in a array 
    int arr [2] [3] ;
    arr [0] [0] = 78 ;
    arr [0] [1] = 89 ;
    arr [0] [ 2 ] = 96 ;

    arr [1] [ 0 ] = 56 ;
    arr [1] [ 1 ] = 67 ;
    arr [1] [ 2 ] = 78 ;

    int _arr [2] [3] ;
    _arr [0] [0] = 89 ;
    _arr [0] [1] = 90;
    _arr [0] [ 2 ] = 95 ;

    _arr [1] [ 0 ] = 93 ;
    _arr [1] [ 1 ] = 89;
    _arr [1] [ 2 ] = 74 ;
    printf ("The multiple of matrix is %d \n", _arr [1] [2] * arr [0] [2]  ) ;
    return 0 ;

    
        }
    
    

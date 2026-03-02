#include <stdio.h>

int main () {
    int n ;
printf ( " enter your number : " ) ;
scanf ( "%d" , &n ) ;
    print_table (n) ;
    return 0 ;  

}
void print_table (int n ) {
    int table ;
   
    for (int i = 1 ; i <= 10 ; i++) {
        table= n*i ;
        printf("%d\n",table) ;
        
    }
     

}


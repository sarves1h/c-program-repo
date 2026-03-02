# include <stdio.h>
# include <string.h>
struct address {
    int house_no ;
    char block [ 4] ;
    char city [ 20 ] ;
    char state [ 20 ] ;
    int pincode ;


}; 
int main () { 
    struct address a1 ;
    a1. house_no = 123 ;
    strcpy (a1.block , " A " ) ;
    strcpy (a1.city , " lucknow " ) ;
    strcpy (a1.state , " up " ) ;
    a1.pincode = 2209 ;
    printf (" house no. : %d \n block : %s \n city : %s \n state : %s \n pincode : %d \n " , a1.house_no , a1.block , a1.city , a1.state , a1.pincode ) ;
    return 0 ;
}
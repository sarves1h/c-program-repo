#include <stdio.h>
# include <string.h>
struct student {
    int roll ;
    char name [ 40 ] ; 
    float sgpa ;

}; 
void printinfo (struct student s1 ) ;

int main  () {
    struct student s1  = { 1664 , " sarvesh " , 7.5 } ;
    printinfo (s1) ;
    
    return 0 ;
}
void printinfo (struct student s1 ) {
    printf (" information of student is : \n ") ;
    printf (" roll no. : %d \n name : %s \n sgpa : %f \n " , s1.roll , s1.name , s1.sgpa ) ;
}
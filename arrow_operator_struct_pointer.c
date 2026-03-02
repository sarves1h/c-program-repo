# include <stdio.h>
# include <string.h>
struct student {
    int roll ;
    char name [ 40 ] ; 
    float sgpa ;

}; 
int main  () {
    struct student s1  = { 1664 , " sarvesh " , 7.5 } ;
    struct student *ptr ;
    ptr= & s1 ;
    printf (" roll no. : %d \n name : %s \n sgpa : %.2f \n " , ptr -> roll , ptr -> name , ptr -> sgpa ) ;
    return 0 ;
}

# include <stdio.h>
# include <string.h>

struct student {
    int roll;
    char name [40];
    float sgpa;
};
int main () {
    struct student s1 = { 1664, "sarvesh" , 7.5 } ;
    struct student s2 = { 1264 , " ansh " , 8.5 } ;
    printf (" roll no. : %d \n name : %s \n sgpa : %f \n " , s1.roll , s1.name , s1.sgpa );
    printf (" roll no. : %d \n name : %s \n sgpa : %f \n " , s2.roll , s2.name , s2.sgpa );
    return 0 ;
}
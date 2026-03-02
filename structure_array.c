# include <stdio.h>
# include <string.h>

struct student {
    int roll;
    char name [40];
    float sgpa;
};
int main () {
    struct student csai [100];
    csai [0].roll  = 116644 ;
    strcpy (csai [0].name , " sarvesh " );
    csai [0].sgpa = 7.5 ;
    printf (" roll  : %d ", csai [0].roll  ) ;
    printf (" name : %s ", csai [0].name ) ;
    printf (" sgpa : %f ", csai [0].sgpa ) ;

    return 0 ;

}
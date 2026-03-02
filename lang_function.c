# include <stdio.h>
void namaste() ;
void bonjour() ;
int main () {
    char a ;
    printf (" which language do you speak hindi h or french f ? ");
    scanf( "%c" ,&a );
    if (a == 'h') {
        namaste();
    }
    
    else if (a == 'f') {
        bonjour();
    }
    else {
        printf("Invalid input! Please enter 'h' for Hindi or 'f' for French.\n");
    }
    return 0;
}
void namaste() {
    printf("Namaste! \n");
}
void bonjour() {
    printf("Bonjour!\n ");
}

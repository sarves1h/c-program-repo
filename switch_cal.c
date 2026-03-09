#include <stdio.h>
int main()
{
    char operation;
    int a;
    int b;
    printf("enter the number of which you want operation of : a , b\n ");
    scanf("%d %d", &a, &b);
    printf("enter what you wanted to do with calc operation like for sum(+), for division(/) , for subtraction(-) or for multiple(*) : \n");
    scanf(" %c", &operation); // " %c" iske " aur iske % beech me space hoga nhi to error 
    switch (operation)
    {
    case '+':
        printf("sum of the number is : %d ", a + b);
        break;

    case '*' :
        printf (" multiple of the numbers is : %d" , a*b) ;
        break ;

    case '/' :
        printf ( " division of no is : %f" , (float)a/b) ;
        break ;

    case '-' :
        printf ( " subtraction o numbers is : %d , a-b ") ;
        break ;
    }
    return 0;
}
# include <stdio.h>
# include <string.h>
int main () {
    char sty[100];
    char ch;
    int i = 0;
    while (ch != '\n') {
        scanf(" %c", &ch);
        sty[i] = ch;
        i++;
    }
    sty[i] = '\0';
    puts(sty);
    return 0;
}
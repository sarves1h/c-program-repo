#include <stdio.h>
#include <string.h>

int main() {
    char sty[100];
    char ch;
    int i = 0;

    // Read characters until newline
    while (1) {
        scanf("%c", &ch);
        if (ch == '\n') {
            break;
        }
        sty[i] = ch;
        i++;
    }
    sty[i] = '\0'; // Proper string terminator
    puts(sty);

    return 0;
}
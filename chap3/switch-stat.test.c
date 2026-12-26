#include <stdio.h>
#include "switch-stat.h"

int main() {
    
    int nwhite = 0;
    int nother = 0;
    int ndigit[10];

    {
        int i = 0;
        for (i = 0; i < sizeof(ndigit) / sizeof(ndigit[0]); ++ i) {
            ndigit[i] = 0;
        }
    }

    printf("Please input arbitrury characters as your wish.\n");
    printf("Please represent your end of input with a CTRL+D.\n");
    printf("At the last, we will statists how many specific digit,\n");
    printf("whitespace characters, and other characters you have entered.\n");    

    {
        int ch = EOF; /* The character. */
        CharCategory type = CHAR_EOF;

        for (; EOF != (ch = getchar()); ) {
            type = judge_char_type(ch);

            switch (type) { 
                case CHAR_DIGIT:
                    ++ (ndigit[ch - '0']);
                    break;
                case CHAR_WHITESPACE:
                    ++ nwhite;
                    break;
                default:
                    ++ nother; 
                    break;
            }
        }

    }

    printf("Input OVER ----------------- Statistics are as the below:\n");

    {
        int i = 0;

        printf("Digits:\n");
        for (i = 0; i < sizeof(ndigit) / sizeof(ndigit[0]); ++ i) {
            printf("\t%c: %d\n", '0' + i, ndigit[i]);
        }
        printf("Whitespace characters: %d\n", nwhite);
        printf("Other characters: %d\n", nother);
    }

}


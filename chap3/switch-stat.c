#include "switch-stat.h"

#include <ctype.h>
#include <stdio.h>

CharCategory judge_char_type(int ch) {
    /* Comment of this function is in the company header file. */

    switch (ch) {
        case EOF:
            return CHAR_EOF;
            break;
        case '0':
        case '1':
        case '2':
        case '3':
        case '4':
        case '5':
        case '6':
        case '7':
        case '8':
        case '9':
            return CHAR_DIGIT;
            break;
        case '\n':
        case '\t':
        case ' ':
            return CHAR_WHITESPACE;
            break;
        default:
            return CHAR_OTHER;
            break;
    }

}

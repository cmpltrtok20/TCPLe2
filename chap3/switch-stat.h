#ifndef SWITCH_STAT_H
#define SWITCH_STAT_H

/*
Enumeration for function judge_char_type.

*/
typedef enum {

    CHAR_EOF,
    CHAR_DIGIT,
    CHAR_WHITESPACE,
    CHAR_OTHER

} CharCategory;

/*
Function judge_char_type

Judge the type of a character.

Parameter: int ch: the character to be judged.

Return enum: the type defined in enum CharCategory.

*/
CharCategory judge_char_type(int ch); 

#endif /* SWITCH_STAT_H */

#ifndef PARSE_H_
#define PARSE_H_ 

#include "input.h"

typedef struct {
    char *array;
    int length;
} CharArray;

/* 
 * Using the flags in the Symbols struct,
 * return a CharArray that contains the length of the array
 * and an array of all symbols selected.
 * Param: Symbols 
 *              user selected symbol flags
 * Returns: CharArray 
 *              all selected symbols in one array
*/
CharArray getSymbolArray(Symbols s);

/*
 * Using the flags in the Symbols struct,
 * returns a total count of all characters selected
 * Param: Symbols
 *              user selected symbol flags
 * Returns: int
 *              total number of symbols selected with flags
 */
int getSymbolArrayLength(Symbols s);

#endif // PARSE_H_ 

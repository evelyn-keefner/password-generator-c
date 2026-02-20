// Evelyn Keefner
#include <stdlib.h>
#include "parse.h"
#include "input.h"

#define LOWERCASELENGTH 26
#define UPPERCASELENGTH 26
#define NUMBERLENGTH 10
#define SYMBOLLENGTH 10
#define LOWERCASEASCIISTART 97
#define UPPERCASEASCIISTART 65
#define NUMBERASCIISTART 48

CharArray getSymbolArray(Symbols s) 
{
    CharArray symbolArray; 

    symbolArray.length = getSymbolArrayLength(s);

    // memory allocation from length
    symbolArray.array = malloc(symbolArray.length * sizeof(char));

    // incremented inside of local for loop scope
    int currentIndex = 0;

    // populates array, either using int to char typecast or a predefined character array
    if (s.lowerF) {
        for (int i = 0; i < UPPERCASELENGTH; i++) {
            symbolArray.array[currentIndex] = (char)(i + LOWERCASEASCIISTART);
            currentIndex++;
        }
    }

    if (s.higherF) {
        for (int i = 0; i < UPPERCASELENGTH; i++) {
            symbolArray.array[currentIndex] = (char)(i + UPPERCASEASCIISTART);
            currentIndex++;
        }
    }

    if (s.numberF) {
        char numbers[] = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9'};
        for (int i = 0; i < NUMBERLENGTH; i++) {
            symbolArray.array[currentIndex] = (char)(i + NUMBERASCIISTART);
            currentIndex++;
        }
    }
    
    if (s.symbolF) {
        char symbols[] = {'!', '#', '$', '%', '&', '*', '/', '?', '^', '_'};

        for (int i = 0; i < SYMBOLLENGTH; i++) {
            symbolArray.array[currentIndex] = symbols[i]; 
            currentIndex++;
        }
    }

    return symbolArray;
}

int getSymbolArrayLength(Symbols s) 
{
    int symbolArrayLength = 0;
    
    // checks every flag and adds constant length based on flag
    if (s.lowerF) {
        symbolArrayLength += LOWERCASELENGTH;
    }
    if (s.higherF) {
        symbolArrayLength += UPPERCASELENGTH;
    }
    if (s.numberF) {
        symbolArrayLength += NUMBERLENGTH;
    }
    if (s.symbolF) {
        symbolArrayLength += SYMBOLLENGTH;
    }

    return symbolArrayLength;
}

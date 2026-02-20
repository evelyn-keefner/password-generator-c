// Evelyn Keefner
#include <stdio.h>
#include <stdlib.h>
#include "input.h"
#include "parse.h"

int main(int argc, char **argv)
{
    // user input
    int length = getLength();
    Symbols symbols = getSymbols();
    
    printf("length: %d\n", length);
    printf("lowerf: %d\n", symbols.lowerF);
    printf("higherf: %d\n", symbols.higherF);
    printf("numberf: %d\n", symbols.numberF);
    printf("symbolf: %d\n", symbols.symbolF);

    CharArray symbolArray = getSymbolArray(symbols);

    for (int i = 0; i < symbolArray.length; i++) {
        printf("%c ", symbolArray.array[i]);
    }
    printf("\n");
    
    free(symbolArray.array);
}

// Evelyn Keefner
#include <stdio.h>
#include "input.h"

/*
typedef struct {
	int lowerF;
	int higherF;
	int numberF;
	int symbolF;
} Symbols; 
*/

int getLength() {
	int length;

    do {
	    printf("Enter the length of your password (positive integer):\n");
	    scanf("%d", &length);
    } while (length < 0);

	return length; 
}

Symbols getSymbols() {
	Symbols s = { 0, 0, 0, 0 };
	int selection = 0; 
	do {
		printf("Choose which symbols you want included in your password by typing the number associated with each symbol set.\n Enter 0 to move on with your current selections.\n");
		printf("1. lowercase letters\n");
        printf("2. uppercase letters\n");
        printf("3. numbers\n");
        printf("4. symbols\n");

        scanf("%d", &selection);

        switch(selection) {
            case 0:
                break;
            case 1:
                s.lowerF ^= 1; // flips selection from true to false and vice versa
                break;
            case 2:
                s.higherF ^= 1;
                break;
            case 3:
                s.numberF ^= 1;
                break;
            case 4:
                s.symbolF ^= 1; 
                break;
            default:
                printf("Please enter a valid selection.\n");
                break;
        }

	} while (selection != 0);

	return s;
}

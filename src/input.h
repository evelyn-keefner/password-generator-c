#ifndef INPUT_H_
#define INPUT_H_

    typedef struct {
	    int lowerF;
	    int higherF;
	    int numberF;
	    int symbolF;
    } Symbols; 
    
    /*
     * Prompts user how long they want their randomized password to be 
     * Param: void
     * Returns: int
     *              length of randomized password
     *              cannot be negative
     */
    int getLength();
    
    /*
     * Prompts user on which symbols they want in their password
     * Param: void
     * Returns: Symbols
     *              all user set symbol flags
     */
    Symbols getSymbols();

#endif // INPUT_H_





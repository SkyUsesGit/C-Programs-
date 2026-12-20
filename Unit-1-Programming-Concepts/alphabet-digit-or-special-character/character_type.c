/*
 * Problem : Check whether a character is an alphabet, a digit or a special character.
 * Approach: Compare the character with the ranges 'A'-'Z', 'a'-'z' and '0'-'9'.
 *           Anything outside these ranges is a special character.
 * Sample  : Input: 7   Output: The character entered is a digit
 */
#include<stdio.h>

int main(){
    char ch;
    printf("Enter a character : ");
    scanf(" %c", &ch);    // the space before %c skips any leftover whitespace

    // letters are either uppercase or lowercase
    if((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')){
        printf("The character entered is an alphabet\n");
    }
    // digits are the characters '0' to '9'
    else if(ch >= '0' && ch <= '9'){
        printf("The character entered is a digit\n");
    }
    else{
        printf("The character entered is a special character\n");
    }
    return 0;
}

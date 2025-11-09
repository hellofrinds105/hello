// character is entered through the keyboard, write a program to determine whether the 
//character Entered is a cAnyapital letter, a small letter, a digit or a special symbol. 
//Characters ASCII values 
//A-Z 65-90 
//A-Z 97-122
//0-9 48-57 
//Special symbols 0-47, 58-64, 91-96,123-127
#include <stdio.h>

int main(void) {
    char ch;

    // Input character
    printf("Enter a character: ");
    scanf("%c", &ch);

    // Check the type of character using ASCII values
    if (ch >= 'A' && ch <= 'Z') {
        printf("The character '%c' is a Capital Letter.\n", ch);
    } 
    else if (ch >= 'a' && ch <= 'z') {
        printf("The character '%c' is a Small Letter.\n", ch);
    } 
    else if (ch >= '0' && ch <= '9') {
        printf("The character '%c' is a Digit.\n", ch);
    } 
    else {
        printf("The character '%c' is a Special Symbol.\n", ch);
    }

    return 0;
}


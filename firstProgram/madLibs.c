#include <stdio.h>
#include <string.h>

int main() {
   
    //Mad Libs program
    char noun[20] = "";
    char verb[20] = "";
    char adjective1[20] = "";
    char adjective2[20] = "";
    char adjective3[20] = "";
    
    printf("Enter an adjective: ");
    fgets(adjective1, sizeof(adjective1), stdin);
    adjective1[strlen(adjective1) - 1] = 0; // Remove newline character

    printf("Enter a noun: ");
    fgets(noun, sizeof(noun), stdin);
    noun[strlen(noun) - 1] = 0; // Remove newline character

    printf("Enter an adjective: ");
    fgets(adjective2, sizeof(adjective2), stdin);
    adjective2[strlen(adjective2) - 1] = 0; // Remove newline character

    printf("Enter a verb: ");
    fgets(verb, sizeof(verb), stdin);
    verb[strlen(verb) - 1] = 0; // Remove newline character

    printf("Enter an adjective: ");
    fgets(adjective3, sizeof(adjective3), stdin);
    adjective3[strlen(adjective3) - 1] = 0; // Remove newline character

    printf("The %s %s decided to %s the %s %s.\n", adjective1, noun, verb, adjective2, adjective3);


    return 0;
}
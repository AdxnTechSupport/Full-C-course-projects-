#include <stdio.h>

int main() {
    
// write a FILE

    FILE  *pFile = fopen("example.txt", "w"); // open file in write mode

    char text[] = "I am the one who knocks.";

    if (pFile == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    fprintf(pFile, "%s\n", text); // write text to file

    printf("File written successfully.\n");

    fclose(pFile);

    return 0;
}
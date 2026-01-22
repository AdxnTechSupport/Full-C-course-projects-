#include <stdio.h>

int main() {
 int numbers[] = {10, 20, 30, 40, 50};
 char letters[] = {'A', 'B', 'C', 'D', 'E'};

 int size = sizeof(numbers) / sizeof(numbers[0]); // Calculate the number of elements in the array

 for(int i = 0; i < size; i++) { // How to iterate through an array using a for loop automattically without changing the limit
     printf("%c\n", letters[i]);
 }

    return 0;
}

#include <stdio.h>

void happyBirthday(char name[], int age) {
    printf("Happy Birthday to You!\n");
    printf("Happy Birthday to You!\n");
    printf("Happy Birthday Dear Friend %s,\n", name);
    printf("You are %d years old!\n", age);
    printf("Happy Birthday to You!\n");
}

int main() {

    int age = 21;
    char name[] = "Adela";
    happyBirthday(name, age);
    happyBirthday(name, age);
    int num = 5;
    squared(num);
    int y = squared(10);
    int z = squared(15);
    return 0;
}

int squared(int num) {
    int result = num * num;
    printf("The square of %d is %d\n", num, result);
    return result; // All functions that are not void must return a value
                    // otherwise undefined behavior occurs
}
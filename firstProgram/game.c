#include <stdio.h>

int main() {
    char answers[] = {'C', 'B', 'B', 'c', 'b'};

    char questions[][100] = {
        "What is the capital of France?",
        "What is 2 + 2?",
        "What is the largest planet in our solar system?"
    };

    char options[][100] = {
        "A) Berlin\nB) Madrid\nC) Paris\nD) Rome",
        "A) 3\nB) 4\nC) 5\nD) 6",
        "A) Earth\nB) Jupiter\nC) Mars\nD) Saturn"
    };

    for(int i = 0; i < 3; i++) { // Iterate through each question
        printf("%s\n%s\n\n", questions[i], options[i]);
        scanf(" %c", &answers[i]);
    }

    printf("%s\n%s\n", questions[0], options[0]);

    if(answers[0] == 'C' || answers[0] == 'c') { // Check answer for question 1
        printf("Correct!\n");
    } else {
        printf("Incorrect. The correct answer is C) Paris.\n");
    }
    if(answers[1] == 'B' || answers[1] == 'b') { // Check answer for question 2
        printf("Correct!\n");
    } else {
        printf("Incorrect. The correct answer is B) 4.\n");
    }
    if(answers[2] == 'B' || answers[2] == 'b') { // Check answer for question 3
        printf("Correct!\n");
    } else {
        printf("Incorrect. The correct answer is B) Jupiter.\n");
    }

    return 0;
}
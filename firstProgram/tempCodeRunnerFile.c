#include <stdio.h>
#include <stdbool.h>

int main() {

    char choice = '\0';
    float price = 10.00;
    bool isStudent = '\0'; // 10% discount
    bool isSenior = '\0'; // 20% discount
    
    printf("Are you a student? \n");
    scanf(" %c", &choice);
    if(choice == 'Y' || choice == 'y') {
        isStudent = true;
    } else {
        isStudent = false;
    }
    printf("Are you a senior? \n");
    scanf(" %c", &choice);
    if(choice == 'Y' || choice == 'y') {
        isSenior = true;
    } else {
        isSenior = false;
    }
    
    printf("Original price: %.2f\n", price);

    if(isStudent){
        if(isSenior){
            price = price * 0.7; // 30% discount
            printf("You get a special discount! and pay %.2f\n", price);
        } else {
            price = price * 0.9; // 10% discount
            printf("You get a student discount! and pay %.2f\n", price);
        }
    }
    if(isSenior && !isStudent){
        price = price * 0.8; // 20% discount
        printf("You get a senior discount! and pay %.2f\n", price);
    }

}
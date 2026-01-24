#include <stdio.h>
#include <stdbool.h>

typedef struct person { // typedef the struct so you don't have to write 'struct' every time
    char name[50];
    int age;
    float gpa;
    bool isEnrolled;
} Person;

void printPersonInfo(Person p); // Function protoype

int main(){

    Person student = {"Alice", 20, 3.8, true}; // Similar to objects in OOP
    Person student2 = {"Bob", 22, 3.5, false};

    printPersonInfo(student);
    printPersonInfo(student2);
}

void printPersonInfo(Person p) {
    printf("Name: %s\n", p.name);
    printf("Age: %d\n", p.age);
    printf("GPA: %.2f\n", p.gpa);
    printf("Enrolled: %s\n", p.isEnrolled ? "Yes" : "No");
}
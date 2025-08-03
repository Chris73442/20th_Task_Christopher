#include <stdio.h>

// Nested struct: Address
struct Address {
    char street[50];
    int number;
    char city[30];
    char province[30];
};

// Nested struct: Date
struct Date {
    int day, month, year;
};

// Struct Student
struct Student {
    int studentNumber;
    char name[30];
    char placeOfBirth[30];
    struct Address addr;
    struct Date dob;
};


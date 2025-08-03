#include <stdio.h>

struct Address {
    char street[50];
    int number;
    char city[30];
    char province[30];
};

struct Date {
    int day, month, year;
};

struct Student {
    int studentNumber;
    char name[30];
    char placeOfBirth[30];
    struct Address addr;
    struct Date dob;
};

int main() {
    struct Student students[5];

    for (int i = 0; i < 5; i++) {
        printf("=== Student %d ===\n", i + 1);
        printf("Student Number: "); scanf("%d", &students[i].studentNumber);
        printf("Name: "); scanf(" %[^\n]", students[i].name);
        printf("Place of Birth: "); scanf(" %[^\n]", students[i].placeOfBirth);

        printf("Street: "); scanf(" %[^\n]", students[i].addr.street);
        printf("Street Number: "); scanf("%d", &students[i].addr.number);
        printf("City: "); scanf(" %[^\n]", students[i].addr.city);
        printf("Province: "); scanf(" %[^\n]", students[i].addr.province);

        printf("Date of Birth (dd mm yyyy): ");
        scanf("%d %d %d", &students[i].dob.day, &students[i].dob.month, &students[i].dob.year);
        printf("\n");
    }

    // Optional: Display all data
    printf("\n--- Displaying Student Data ---\n");
    for (int i = 0; i < 5; i++) {
        printf("Student %d:\n", i + 1);
        printf("Number : %d\n", students[i].studentNumber);
        printf("Name   : %s\n", students[i].name);
        printf("Place of Birth: %s\n", students[i].placeOfBirth);
        printf("Address: %s No.%d, %s, %s\n",
               students[i].addr.street, students[i].addr.number,
               students[i].addr.city, students[i].addr.province);
        printf("DOB    : %02d-%02d-%04d\n\n",
               students[i].dob.day, students[i].dob.month, students[i].dob.year);
    }

    return 0;
}


#include <stdio.h>

struct studentScore {
    char nim[11];
    char name[30];
    char subjectCode[5];
    int sks;
    char grade;
};

int main() {
    struct studentScore data;
    printf("NIM: "); scanf("%s", data.nim);
    printf("Name: "); scanf(" %[^\n]", data.name);
    printf("Subject Code: "); scanf("%s", data.subjectCode);
    printf("SKS: "); scanf("%d", &data.sks);
    printf("Grade: "); scanf(" %c", &data.grade);

    printf("\nNIM: %s\nName: %s\nSubject Code: %s\nSKS: %d\nGrade: %c\n",
           data.nim, data.name, data.subjectCode, data.sks, data.grade);
    return 0;
}


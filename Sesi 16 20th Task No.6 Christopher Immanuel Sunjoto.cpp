#include <stdio.h>

struct studentScore {
    char subjectCode[5];
    int sks;
    char grade;
};

int weight(char grade) {
    switch (grade) {
        case 'A': return 4;
        case 'B': return 3;
        case 'C': return 2;
        case 'D': return 1;
        case 'E': return 0;
        default: return 0;
    }
}

int main() {
    struct studentScore scores[5];
    int totalSKS = 0;
    float totalPoint = 0;

    for (int i = 0; i < 5; i++) {
        printf("Subject %d\n", i + 1);
        printf("Code: "); scanf("%s", scores[i].subjectCode);
        printf("SKS: "); scanf("%d", &scores[i].sks);
        printf("Grade (A-E): "); scanf(" %c", &scores[i].grade);

        totalSKS += scores[i].sks;
        totalPoint += weight(scores[i].grade) * scores[i].sks;
    }

    printf("\nGPA: %.2f\n", totalPoint / totalSKS);
    return 0;
}


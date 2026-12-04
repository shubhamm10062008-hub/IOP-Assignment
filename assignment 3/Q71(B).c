#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};


void readStudents(struct Student *s, int n) {
    for (int i = 0; i < n; i++) {
        printf("\nEnter details for student %d:\n", i + 1);
        printf("Roll No: ");
        scanf("%d", &(s + i)->roll);
        printf("Name: ");
        scanf("%s", (s + i)->name);
        printf("Marks: ");
        scanf("%f", &(s + i)->marks);
    }
}

void displayAboveAverage(struct Student *s, int n) {
    float sum = 0, avg;

    for (int i = 0; i < n; i++) {
        sum += (s + i)->marks;
    }

    avg = sum / n;
    printf("\nAverage Marks = %.2f\n", avg);
    printf("Students scoring above average:\n");

    for (int i = 0; i < n; i++) {
        if ((s + i)->marks > avg) {
            printf("Roll: %d | Name: %s | Marks: %.2f\n",
                   (s + i)->roll, (s + i)->name, (s + i)->marks);
        }
    }
}

int main() {
    struct Student s[100];
    int n;

    printf("Enter number of students: ");
    scanf(" %d", &n);

    readStudents(s, n);
    displayAboveAverage(s, n);

    return 0;
}

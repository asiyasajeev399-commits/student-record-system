#include <stdio.h>
#include <stdlib.h>

struct Student {
    int roll;
    char name[50];
    float m1, m2, m3;
    float total;
};

struct Student s[100];
int count = 0;

void addStudent() {
    printf("Roll: ");
    scanf("%d", &s[count].roll);

    printf("Name: ");
    scanf(" %[^\n]", s[count].name);

    printf("Marks: ");
    scanf("%f %f %f", &s[count].m1, &s[count].m2, &s[count].m3);

    s[count].total = s[count].m1 + s[count].m2 + s[count].m3;
    count++;

    printf("Added successfully!\n");
}

void display() {
    if (count == 0) {
        printf("No records.\n");
        return;
    }

    for (int i = 0; i < count; i++) {
        printf("\nRoll: %d", s[i].roll);
        printf("\nName: %s", s[i].name);
        printf("\nTotal: %.2f\n", s[i].total);
    }
}

void rankList() {
    struct Student temp;

    for (int i = 0; i < count - 1; i++) {
        for (int j = i + 1; j < count; j++) {
            if (s[i].total < s[j].total) {
                temp = s[i];
                s[i] = s[j];
                s[j] = temp;
            }
        }
    }

    printf("\n--- Rank List ---\n");
    for (int i = 0; i < count; i++) {
        printf("%d. %s - %.2f\n", i + 1, s[i].name, s[i].total);
    }
}

int main() {
    int choice;

    while (1) {
        printf("\n1.Add 2.Display 3.Rank 4.Exit\n");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addStudent(); break;
            case 2: display(); break;
            case 3: rankList(); break;
            case 4: exit(0);
        }
    }
}

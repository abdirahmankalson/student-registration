#include <stdio.h>
#include <string.h>

int main() {
    char name[100];
    int units;
    char status[40];

    printf("=== Student Registration Status Checker ===\n\n");

    printf("Enter student name: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';

    printf("Enter number of registered units: ");
    scanf("%d", &units);

    if (units > 7) {
        strcpy(status, "Overload - Approval Required");
    } else {
        strcpy(status, "Registration Accepted");
    }

    printf("\n--- Registration Summary ---\n");
    printf("Student Name : %s\n", name);
    printf("Units        : %d\n", units);
    printf("Status       : %s\n", status);
    printf("----------------------------\n");

    return 0;
}
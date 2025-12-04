#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main() {
    int choice, found = 0;
    char name[50], status[10], searchName[50];
    FILE *fp;

    while (1) {
        printf("\n===== ATTENDANCE MANAGEMENT SYSTEM =====\n");
        printf("1. Mark Attendance\n");
        printf("2. View Attendance\n");
        printf("3. Delete All Records\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {

        case 1:
            fp = fopen("attendance.txt", "a");
            printf("Enter Name: ");
            scanf("%s", name);
            printf("Enter Status (Present/Absent): ");
            scanf("%s", status);
            fprintf(fp, "%s %s\n", name, status);
            fclose(fp);
            printf("Attendance Saved!\n");
            break;

        case 2:
            fp = fopen("attendance.txt", "r");
            if (fp == NULL) {
                printf("No attendance records found!\n");
                break;
            }
            printf("\n--- Attendance Records ---\n");
            while (fscanf(fp, "%s %s", name, status) != EOF) {
                printf("%s - %s\n", name, status);
            }
            fclose(fp);
            break;

        case 3:
            fp = fopen("attendance.txt", "w");
            fclose(fp);
            printf("All records deleted successfully!\n");
            break;

        case 4:
            printf("Exiting... Thank you!\n");
            exit(0);

        default:
            printf("Invalid choice! Try again.\n");
        }
    }
    return 0;
}

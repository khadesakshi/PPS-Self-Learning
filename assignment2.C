
#include <stdio.h>

int main() {
    // Declare variables
    int rollNo;
    char name[50];
    char buffer[100];

    // STEP 1: Open file in write mode
    FILE *file = fopen("student.txt", "w");

    // Check whether file opened successfully
    if (file == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    // Accept student details
    printf("Enter Roll Number: ");
    scanf("%d", &rollNo);

    printf("Enter Name: ");
    scanf("%49s", name);

    // Write details into the file
    fprintf(file, "Roll Number: %d\nName: %s\n",
            rollNo, name);

    // Close file after writing
    fclose(file);

    printf("\nData successfully saved!\n");

    // STEP 2: Open file in read mode
    file = fopen("student.txt", "r");

    // Check whether file opened successfully
    if (file == NULL) {
        printf("Error reading file!\n");
        return 1;
    }

    // Display data from the file
    printf("\n--- Student Details ---\n");

    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);
    }

    // Close the file
    fclose(file);

    return 0;
}


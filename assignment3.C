
#include <stdio.h>

int main() {
    // Declare variables
    int n = 3;
    int rollNo;
    char name[50];
    float marks;

    // STEP 1: Open file in write mode
    FILE *file = fopen("class_records.txt", "w");

    // Check file opening error
    if (file == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    // Accept details of 3 students
    printf("--- Enter Details of %d Students ---\n", n);

    for (int i = 0; i < n; i++) {
        printf("\nStudent %d:\n", i + 1);

        // Get student roll number
        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);

        // Get student name
        printf("Enter Name: ");
        scanf("%49s", name);

        // Get student marks
        printf("Enter Marks: ");
        scanf("%f", &marks);

        // Write student details into file
        fprintf(file,
        "Roll: %d | Name: %s | Marks: %.2f\n",
        rollNo, name, marks);
    }

    // Close file after writing
    fclose(file);

    printf("\nAll 3 records successfully saved!\n");

    // STEP 2: Open file in read mode
    file = fopen("class_records.txt", "r");

    // Check file opening error
    if (file == NULL) {
        printf("Error reading file!\n");
        return 1;
    }

    // Display all student records
    printf("\n--- Student Records ---\n");

    char buffer[150];

    // Read file line by line
    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);
    }

    // Close file after reading
    fclose(file);

    return 0;
}

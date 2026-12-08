
#include <stdio.h>

int main() {
    // Declare variables to store student details
    int n = 3;
    int rollNo;
    char name[50];
    float marks;
    char buffer[150];

    // Open the file in write mode
    // "w" creates a new file or clears existing data
    FILE *file = fopen("class_records.txt", "w");

    // Check whether the file opened successfully
    if (file == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    // Accept details of three students
    printf("--- Enter Details of %d Students ---\n", n);

    // Use for loop to enter student records
    for (int i = 0; i < n; i++) {
        printf("\nStudent %d:\n", i + 1);

        // Read roll number
        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);

        // Read student name
        printf("Enter Name: ");
        scanf("%49s", name);

        // Read student marks
        printf("Enter Marks: ");
        scanf("%f", &marks);

        // Write student details into the file
        // fprintf() stores formatted data in the file
        fprintf(file,
        "Roll: %d | Name: %s | Marks: %.2f\n",
        rollNo, name, marks);
    }

    // Close file to save all written records
    fclose(file);

    printf("\nAll records successfully saved!\n");

    // Reopen the same file in read mode
    FILE *readFile = fopen("class_records.txt", "r");

    // Check whether the file opened successfully
    if (readFile == NULL) {
        printf("Error reading file!\n");
        return 1;
    }

    // Display all saved student records
    printf("\n--- Student Records ---\n");

    // Read the file line by line until EOF
    while (fgets(buffer, sizeof(buffer), readFile) != NULL) {
        printf("%s", buffer);
    }

    // Close the file after reading
    fclose(readFile);

    // End the program successfully
    return 0;
}

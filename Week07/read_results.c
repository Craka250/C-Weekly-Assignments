#include <stdio.h>

typedef struct {
    char name[50];
    char registrationNumber[30];
    float totalMarks;
} Student;

int main(void) {

    FILE *file;
    Student student;
    int count = 0;

    file = fopen("results.dat", "rb");

    if (file == NULL) {
        printf("Unable to open results.dat.\n");
        return 1;
    }

    printf("STUDENT EXAMINATION RESULTS\n");
    printf("---------------------------\n");

    while (fread(&student, sizeof(Student), 1, file) == 1) {

        printf("Student Name: %s\n", student.name);

        printf("Registration Number: %s\n",
               student.registrationNumber);

        printf("Total Marks: %.2f\n\n",
               student.totalMarks);

        count++;
    }

    if (ferror(file)) {
        printf("Error reading student records.\n");
        fclose(file);
        return 1;
    }

    fclose(file);

    if (count == 0) {
        printf("No student records found.\n");
    }
    else {
        printf("Total records read: %d\n", count);
    }

    return 0;
}

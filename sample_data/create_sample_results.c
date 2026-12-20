#include <stdio.h>

typedef struct {
    char name[50];
    char registrationNumber[30];
    float totalMarks;
} Student;

int main(void) {

    FILE *file;

    Student students[3] = {
        {"Amina Wanjiku", "PA001/G/00001/26", 78.5f},
        {"Brian Otieno", "PA002/G/00002/26", 64.0f},
        {"Grace Njeri", "PA003/G/00003/26", 85.5f}
    };

    file = fopen("results.dat", "wb");

    if (file == NULL) {
        printf("Unable to create results.dat.\n");
        return 1;
    }

    fwrite(students, sizeof(Student), 3, file);

    fclose(file);

    printf("Sample student records created successfully.\n");

    return 0;
}
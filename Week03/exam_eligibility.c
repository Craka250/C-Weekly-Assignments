#include <stdio.h>

int main(void) {
    double attendance;
    double averageMarks;

    printf("Enter attendance percentage: ");
    if (scanf("%lf", &attendance) != 1 ||
        attendance < 0 || attendance > 100) {
        printf("Invalid attendance percentage.\n");
        return 1;
    }

    printf("Enter average marks: ");
    if (scanf("%lf", &averageMarks) != 1 ||
        averageMarks < 0 || averageMarks > 100) {
        printf("Invalid average marks.\n");
        return 1;
    }

    if (attendance >= 75 && averageMarks >= 40) {
        printf("Eligible for final exams.\n");
    } else {
        printf("Not eligible.\n");
    }

    return 0;
}

#include <stdio.h>

double calculateFare(double distance) {
    return distance * 50;
}

int main(void) {
    double distance;
    double fare;

    printf("Enter distance travelled in kilometres: ");

    if (scanf("%lf", &distance) != 1 || distance < 0) {
        printf("Invalid distance.\n");
        return 1;
    }

    fare = calculateFare(distance);

    printf("Total fare: KSh. %.2f\n", fare);

    return 0;
}

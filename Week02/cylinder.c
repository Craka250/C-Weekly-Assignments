#include <stdio.h>

#define PI 3.14159265358979323846

int main(void) {
    double radius;
    double height;
    double volume;
    double surfaceArea;

    printf("Enter cylinder radius: ");
    if (scanf("%lf", &radius) != 1 || radius <= 0) {
        printf("Invalid radius.\n");
        return 1;
    }

    printf("Enter cylinder height: ");
    if (scanf("%lf", &height) != 1 || height <= 0) {
        printf("Invalid height.\n");
        return 1;
    }

    volume = PI * radius * radius * height;

    surfaceArea = 2 * PI * radius * radius
                + 2 * PI * radius * height;

    printf("\nVolume: %.2f cubic units\n", volume);
    printf("Total Surface Area: %.2f square units\n", surfaceArea);

    return 0;
}

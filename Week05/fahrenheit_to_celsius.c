#include <stdio.h>

double convertToCelsius(double fahrenheit) {
    return (fahrenheit - 32) * 5.0 / 9.0;
}

int main(void) {
    double fahrenheit;
    double celsius;

    printf("Enter temperature in Fahrenheit: ");

    if (scanf("%lf", &fahrenheit) != 1) {
        printf("Invalid temperature.\n");
        return 1;
    }

    celsius = convertToCelsius(fahrenheit);

    printf("%.2f Fahrenheit = %.2f Celsius\n",
           fahrenheit, celsius);

    return 0;
}

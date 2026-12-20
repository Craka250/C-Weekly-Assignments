#include <stdio.h>

int main(void) {

    FILE *file;
    double amount;
    double totalSales = 0;
    int count = 0;

    file = fopen("sales.txt", "r");

    if (file == NULL) {
        printf("Unable to open sales.txt.\n");
        return 1;
    }

    while (fscanf(file, "%lf", &amount) == 1) {

        if (amount < 0) {
            printf("Invalid negative transaction amount.\n");
            fclose(file);
            return 1;
        }

        totalSales += amount;
        count++;
    }

    if (ferror(file)) {
        printf("Error reading sales file.\n");
        fclose(file);
        return 1;
    }

    fclose(file);

    printf("Number of transactions: %d\n", count);

    printf("Total sales for the day: KES %.2f\n",
           totalSales);

    return 0;
}

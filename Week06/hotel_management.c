#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {

    /* 1D array: weekly revenue */
    double revenue[7];
    double totalRevenue = 0;

    /* 2D array: one branch, five floors, ten rooms */
    int occupancy[5][10];

    /* 3D array: three branches, five floors, ten rooms */
    int chain[3][5][10];

    int floor;
    int room;
    int branch;
    int occupied;
    int vacant;

    /* PART 1: WEEKLY REVENUE */

    printf("HOTEL WEEKLY REVENUE TRACKER\n");

    for (int day = 0; day < 7; day++) {

        printf("Enter revenue for day %d (KES): ", day + 1);

        if (scanf("%lf", &revenue[day]) != 1 ||
            revenue[day] < 0) {
            printf("Invalid revenue amount.\n");
            return 1;
        }

        totalRevenue += revenue[day];
    }

    printf("\nTotal weekly revenue: KES %.2f\n",
           totalRevenue);

    printf("Average daily revenue: KES %.2f\n",
           totalRevenue / 7);


    /* Initialise random number generation */
    srand((unsigned int) time(NULL));


    /* PART 2: ROOM OCCUPANCY FOR ONE BRANCH */

    printf("\nROOM OCCUPANCY - ONE BRANCH\n");

    for (floor = 0; floor < 5; floor++) {

        occupied = 0;
        vacant = 0;

        for (room = 0; room < 10; room++) {

            occupancy[floor][room] = rand() % 2;

            if (occupancy[floor][room] == 1) {
                occupied++;
            }
            else {
                vacant++;
            }
        }

        printf("Floor %d: %d occupied, %d vacant\n",
               floor + 1, occupied, vacant);
    }


    /* PART 3: OCCUPANCY FOR THREE BRANCHES */

    occupied = 0;

    for (branch = 0; branch < 3; branch++) {

        for (floor = 0; floor < 5; floor++) {

            for (room = 0; room < 10; room++) {

                chain[branch][floor][room] = rand() % 2;

                if (chain[branch][floor][room] == 1) {
                    occupied++;
                }
            }
        }
    }

    printf("\nTotal occupied rooms across all branches: %d\n",
           occupied);

    printf("Total rooms across all branches: 150\n");

    return 0;
}

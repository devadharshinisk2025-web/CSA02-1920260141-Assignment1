#include <stdio.h>

int main()
{
    int n, i, distance;
    float total = 0, fare;

    printf("Enter number of trip records: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("Invalid number of records!");
        return 0;
    }

    /* FOR loop: process known number of records */
    for (i = 1; i <= n; i++)
    {
        printf("\nEnter distance for trip %d: ", i);

        if (scanf("%d", &distance) != 1)
        {
            printf("Invalid input!");
            return 0;
        }

        if (distance < 0)
        {
            printf("Invalid distance. Skipping this trip.\n");
            continue;
        }

        if (distance == 0)
        {
            printf("Zero distance. Stopping processing.\n");
            break;
        }

        fare = distance * 5.0;
        total = total + fare;

        printf("Trip fare = %.2f\n", fare);
    }

    printf("\nTotal fare = %.2f\n", total);

    /* DO-WHILE loop: display menu at least once */
    i = 1;

    do
    {
        printf("\nProcessing completed.");
        i++;
    }
    while (i <= 1);

    /* WHILE loop: sentinel example */
    printf("\nSentinel example (-1 to stop):\n");

    while (1)
    {
        printf("Enter distance (-1 to stop): ");

        if (scanf("%d", &distance) != 1)
        {
            printf("Invalid input!\n");
            break;
        }

        if (distance == -1)
            break;

        if (distance < 0)
        {
            printf("Invalid distance. Try again.\n");
            continue;
        }

        printf("Distance accepted: %d km\n", distance);
    }

    return 0;
}

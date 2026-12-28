#include <stdio.h>

int main()
{
    int distance, passenger, peak, concession;
    int category;
    float fare;

    printf("Enter distance in km: ");
    scanf("%d", &distance);

    if (distance <= 0)
    {
        printf("Invalid distance!");
        return 0;
    }

    printf("Passenger type (1-Student, 2-Staff, 3-Other): ");
    scanf("%d", &passenger);

    if (passenger < 1 || passenger > 3)
    {
        printf("Invalid passenger type!");
        return 0;
    }

    printf("Peak hour? (1-Yes, 0-No): ");
    scanf("%d", &peak);

    printf("Eligible for concession? (1-Yes, 0-No): ");
    scanf("%d", &concession);

    if ((peak != 0 && peak != 1) ||
        (concession != 0 && concession != 1))
    {
        printf("Invalid input!");
        return 0;
    }

    if (distance <= 5)
        category = 1;
    else if (distance <= 10)
        category = 2;
    else if (distance <= 20)
        category = 3;
    else
        category = 4;

    switch (category)
    {
        case 1:
            fare = 25;
            break;
        case 2:
            fare = 50;
            break;
        case 3:
            fare = 100;
            break;
        case 4:
            fare = 150;
            break;
        default:
            printf("Invalid category!");
            return 0;
    }

    if (peak == 1)
        fare = fare + 20;

    if (passenger == 1 && concession == 1)
        fare = fare * 0.90;

    printf("\nFare Category: %d", category);
    printf("\nFinal Fare: Rs. %.2f", fare);

    return 0;
}

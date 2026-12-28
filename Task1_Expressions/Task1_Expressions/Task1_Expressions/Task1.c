#include <stdio.h>

int main()
{
    int distance;
    float fare, surcharge, concession, total;

    printf("Enter distance in km: ");
    scanf("%d", &distance);

    fare = distance * 5.0;
    surcharge = 20.0;

    if (distance <= 0)
    {
        printf("Invalid distance");
        return 0;
    }

    total = fare + surcharge;
    concession = total * 0.10;
    total = total - concession;

    printf("Basic Fare = %.2f\n", fare);
    printf("Peak Surcharge = %.2f\n", surcharge);
    printf("Student Concession = %.2f\n", concession);
    printf("Final Fare = %.2f\n", total);

    return 0;
}

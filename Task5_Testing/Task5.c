#include <stdio.h>

int conditionCount = 0;
int loopCount = 0;
int validationCount = 0;

int validateDistance(int distance)
{
    validationCount++;

    conditionCount++;

    if (distance > 0 && distance <= 100)
        return 1;

    return 0;
}

int main()
{
    int distances[] = {2, 5, 10, 15, 20, -1, 0};
    int n = 7;
    int i;
    float total = 0;

    printf("CAMPUS TRANSPORT TESTING\n");

    for (i = 0; i < n; i++)
    {
        loopCount++;

        if (distances[i] == -1)
            break;

        if (validateDistance(distances[i]))
        {
            total = total + distances[i] * 5.0;
            printf("Distance %d accepted\n", distances[i]);
        }
        else
        {
            printf("Distance %d rejected\n", distances[i]);
        }
    }

    printf("\nTotal Fare = %.2f\n", total);
    printf("Condition Evaluations = %d\n", conditionCount);
    printf("Loop Iterations = %d\n", loopCount);
    printf("Validation Calls = %d\n", validationCount);

    return 0;
}

#include <stdio.h>

int count = 0;

int check()
{
    count++;
    printf("Function called!\n");
    return 1;
}

int main()
{
    int a = 0, b = 1;
    unsigned int flags = 0;

    printf("SHORT-CIRCUIT OPERATIONS\n");

    count = 0;
    if (a && check())
        printf("True\n");
    else
        printf("False\n");

    printf("Function calls with &&: %d\n", count);

    count = 0;
    if (b || check())
        printf("True\n");
    else
        printf("False\n");

    printf("Function calls with ||: %d\n", count);

    printf("\nBITWISE OPERATIONS\n");

    /* Set five warning flags */
    flags = flags | (1u << 0);
    flags = flags | (1u << 1);
    flags = flags | (1u << 2);
    flags = flags | (1u << 3);
    flags = flags | (1u << 4);

    printf("After setting five flags: %u\n", flags);

    /* Clear the second flag */
    flags = flags & ~(1u << 1);
    printf("After clearing second flag: %u\n", flags);

    /* Toggle the third flag */
    flags = flags ^ (1u << 2);
    printf("After toggling third flag: %u\n", flags);

    /* Test the first flag */
    if (flags & (1u << 0))
        printf("First warning flag is ON\n");
    else
        printf("First warning flag is OFF\n");

    return 0;
}

#include <stdio.h>

int main(void)
{
    int min, max;

    do
    {
        printf("Enter the minimum range of the numbers: ");
        scanf("%d", &min);

        printf("Enter the maximum range of the numbers: ");
        scanf("%d", &max);
    } while (min > max);

    printf("Numbers from %d to %d:\n", min, max);

    for (int i = min; i <= max; i++)
    {
        printf("%d\n", i);
    }

    return 0;
}

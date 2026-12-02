#include <stdio.h>

int main(void)
{
    int lowest;
    int highest;

    printf("Lowest: ");
    scanf("%d", &lowest);

    printf("Highest: ");
    scanf("%d", &highest);

    for (int i = lowest; i <= highest; i++)
    {
        printf("%d\n", i);
    }

    for (int i = highest; i >= lowest; i--)
    {
        printf("%d\n", i);
    }

    return 0;
}
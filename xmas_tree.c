#include <stdio.h>

int main(void)
{
    for  (int row = 0; row < 5; row++)
    {
        for (int space = 0; space < 4 - row; space++)
        {
            printf(" ");
        }
        // die erste Schleife gibt die Leerzeichen aus
        for (int x = 0; x < 2 * row + 1; x++)
        {
            printf("x");
        }
        // die zweite Schleife gibt die x aus
        printf("\n");
    }

    for (int row = 0; row < 3; row++)
    // die dritte Schleife gibt den Stamm des Baumes aus
    {
        printf("    x\n");
    }

    return 0;
}
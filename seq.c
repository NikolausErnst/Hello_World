#include <stdio.h>

int main(void)
{
    int lowest;
    int highest;

    printf("Lowest: ");
    scanf("%d", &lowest);
// scanf= Input wird eingelesen und in die Variable gespeichert
    printf("Highest: ");
    scanf("%d", &highest);

    if (lowest > highest)
    {
        printf("Die untere Grenze ist groeßer als die obere Grenze.\n");
        printf("Wie sind so frei, ihren Bloedsinn zu korrigieren.\n");
        int temp = lowest;
        lowest = highest;
        highest = temp;
    }

    for (int i = lowest; i <= highest; i++)
// for ist der Comment der erste Part der vor dem ersten Durchlauf ausgeführt 
// der zweite Part ist eine Bedingung wenn sie wahr ist dann wird die Schleife ausgeführt,
//wenn sie falsch ist dann wird die Schleife übersprungen
    {
        printf("%d\n", i);
        i++; // i++ erhöht den Wert von i um 1
    }

    for (int i = highest; i >= lowest; i--)
    {
        printf("%d\n", i);
    }

    return 0;
}


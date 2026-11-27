#include <stdio.h>

int main(void)
{
    int ligne, etoile;

    for (ligne = 1; ligne <= 5; ligne++)
    {
        for (etoile = 1; etoile <= ligne; etoile++)
            printf("*");
        printf("\n");
    }
    return 0;
}
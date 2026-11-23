#include <stdio.h>

int main(void)
{
    int tab[] = {3, 8, 1, 6, 4, 9};
    int nb;

    nb = sizeof(tab) / sizeof(tab[0]);
    printf("%d\n", nb);
    return 0;
}

#include <stdio.h>

int main(void)
{
    int i;

    i = 0;
    while (i <= 100)
    {
        if (i > 0)
            printf(" ");
        printf("%d", i);
        i += 2;
    }
    printf("\n");
    return 0;
}

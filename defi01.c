#include <stdio.h>

int main(void)
{
    int i;

    for (i = 0; i <= 100; i++)
    {
        if (i > 0)
            printf(" ");
        printf("%d", i);
    }
    printf("\n");
    return 0;
}

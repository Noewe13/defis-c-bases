#include <stdio.h>

int main(void)
{
    int note;

    note = 14;
    if (note < 0 || note > 20)
        printf("Note invalide\n");
    else if (note < 10)
        printf("À retravailler\n");
    else if (note <= 11)
        printf("Passable\n");
    else if (note <= 13)
        printf("Assez bien\n");
    else if (note <= 15)
        printf("Bien\n");
    else
        printf("Très bien\n");
    return 0;
}

#include <stdio.h>

int main(void)
{
    char phrase[] = "Bonjour les amis";
    int compteur = 0;
    char c;
    int i = 0;

    while (phrase[i] != '\0')
    {
        c = phrase[i];
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || c == 'y' ||
            c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U' || c == 'Y')
            compteur++;
        i++;
    }
    printf("La chaîne \"%s\" contient %d voyelles.\n", phrase, compteur);
    return 0;
}
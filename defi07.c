#include <stdio.h>

int main(void)

{
    int ligne;
	int colonne;

	printf("Rectangle :\n");
	for (ligne = 0; ligne < 3; ligne++)
	{
		for (colonne = 0; colonne < 8; colonne++)
		{
			printf("*");
		}
		printf("\n");
	}

	printf("Carré :\n");
	for (ligne = 0; ligne < 4; ligne++)
	{
		for (colonne = 0; colonne < 4; colonne++)
		{
			printf("*");
		}
		printf("\n");
	}

	return (0);
}
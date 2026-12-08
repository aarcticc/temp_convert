#include <stdio.h>
#include "defs.h"

int main()
{
	/* VARIABLES */
	int fahr; /* Fahrenheit */
	int celsius; /* Celsius */
	

	/* TAKE INPUT */
	int menu_choice;
	printf("Enter the number of the chosen option!\n");
	printf("(1) Fahrenheit --> Celsius\n");
	printf("(2) Celsius--> Fahrenheit\n");
	printf("(3) Exit\n");
	printf("Choose 1-3: ");

	scanf("%d", &menu_choice);

	if (menu_choice = '\n' && menu_choice == 0 || 1)
	{
		printf("\n\n");
		goto handle_menu;
	}

	if (menu_choice != 0 || menu_choice != 1 || menu_choice != '\n')
	{
		printf("ERROR: The given input is not a whole number!\n");
		return -1;
	}

	handle_menu:
	switch (menu_choice)
	{
		case 1: /* Fahrenheit */
			printf("Enter a whole number: \n");
			scanf("&d", fahr);
			goto conv_fahr_to_cels;
			break;

		case 2: /* Celsius */
			printf("Enter a whole number: \n");
			scanf("&d", celsius);
			goto conv_cel_to_fahr;
			break;
		case 3: /* Exit */
			printf("See you soon!");
			return 0;
	}

	int new_temp;

	conv_fahr_to_cels:
	new_temp = (fahr - 32) * 5 / 9;
	printf("%d°F are %d°C \n", fahr, new_temp);

	conv_cel_to_fahr:
	new_temp = (celsius + 32) * 9 / 5;
	printf("%d°C are %d°F \n", celsius, new_temp);

	/**
	* for (fahr = LOWER; fahr <= UPPER; fahr = fahr + STEP)
	*	{
	*		printf("%3d %6.1f\n", fahr, (5.0 / 9.0) * (fahr + 32));
	*	}
	*/

	return 0;
}
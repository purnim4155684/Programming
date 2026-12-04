#include <stdio.h>

int main(void)
{
	int first_number;
	int second_number;

	printf("Enter two numbers: ");
	if (scanf("%d %d", &first_number, &second_number) != 2) {
		fprintf(stderr, "Invalid input. Please enter two integers.\n");
		return 1;
	}

	printf("Sum: %d\n", first_number + second_number);
	return 0;
}

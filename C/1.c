#include <stdio.h>

int main(void)
{
	double first_number;
	double second_number;
	double result;
	char operation;

	printf("Enter two numbers: ");
	if (scanf("%lf %lf", &first_number, &second_number) != 2) {
		fprintf(stderr, "Invalid input. Please enter two numbers.\n");
		return 1;
	}

	printf("Enter an operation (+, -, *, /): ");
	if (scanf(" %c", &operation) != 1) {
		fprintf(stderr, "Invalid input. Please enter an operation.\n");
		return 1;
	}

	switch (operation) {
	case '+':
		result = first_number + second_number;
		break;
	case '-':
		result = first_number - second_number;
		break;
	case '*':
		result = first_number * second_number;
		break;
	case '/':
		if (second_number == 0.0) {
			fprintf(stderr, "Invalid input. Cannot divide by zero.\n");
			return 1;
		}
		result = first_number / second_number;
		break;
	default:
		fprintf(stderr, "Invalid input. Choose +, -, *, or /.\n");
		return 1;
	}

	printf("Result: %g\n", result);
	return 0;
}

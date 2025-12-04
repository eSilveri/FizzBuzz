#include <stdio.h>

int main() {
	int first_number, lower, upper, step;
	
	lower = 1;
	upper = 100;
	step = 1;

	first_number = lower;
	
	while (first_number <= upper)
	{
		if (first_number % (3*5) == 0)
		{
			printf("FizzBuzz\n");
		} else if (first_number % 3 == 0){
			printf("Fizz\n");
		} else if (first_number % 5 == 0) {
			printf("Buzz\n");
		}
		else {
			printf("%d\n", first_number);
		}

		first_number = first_number + step;
	}
	return 0;
}
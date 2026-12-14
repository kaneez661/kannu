#include<stdio.h>

int main()
{

    int num1, num2, sum;

    // Prompt the user to enter two integers
    printf("Enter two integers: ");

    // Read and store the inputs
    scanf("%d %d", &num1, &num2);

    // Calculate the sum using the '+' operator
    sum = num1 + num2;

    // Display the result
    printf("Sum: %d\n", sum);

    return 0;
}

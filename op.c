#include <stdio.h>

int main() {
    int a, b, sum, diff, prod;

    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);
    //hi im the news change
    sum = a + b;
    diff = a - b;
    prod = a * b;

    printf("Sum: %d\n", sum);
    printf("Difference: %d\n", diff);
    printf("Product: %d\n", prod);

    return 0;
}

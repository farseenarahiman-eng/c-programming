
#include <stdio.h>

int main()
{
    int n1, n2, sum;
    float length, breadth, area, perimeter;

    // Sum of two numbers
    printf("Enter two numbers: ");
    scanf("%d %d", &n1, &n2);

    sum = n1 + n2;

    printf("Sum = %d\n", sum);

    // Area and perimeter of rectangle
    printf("\nEnter length and breadth: ");
    scanf("%f %f", &length, &breadth);

    area = length * breadth;
    perimeter = 2 * (length + breadth);

    printf("Area = %.2f\n", area);
    printf("Perimeter = %.2f\n", perimeter);

    return 0;
}

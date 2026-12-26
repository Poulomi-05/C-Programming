//Write a program to use constants in c programming.
#include <stdio.h>

int main()
{
    const float PI = 3.14159;
    float r, area;

    printf("Enter radius: ");
    scanf("%f", &r);

    area = PI * r * r;

    printf("Area = %.2f", area);

    return 0;
}
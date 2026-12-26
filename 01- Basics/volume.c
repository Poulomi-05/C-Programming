// Write a program to calculate the volume of a cube and cylinder.
#include<stdio.h>
int main()
{
    float n=0.0,m=0.0,a,b,h;
    printf("Enter a radius of the cylinder\n");
    scanf("%f",&b);
    printf("Enter a height of the cylinder\n");
    scanf("%f",&h);
    printf("Enter a side of the cube\n");
    scanf("%f",&a);
    n=a*a*a;
    m=(22/7)*b*b*h;
    printf("Volume of cube = %f\n",n);
    printf("Volume of cylinder = %f\n",m);
    return 0;
}
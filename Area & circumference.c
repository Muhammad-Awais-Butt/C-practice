#include <stdio.h>   
#include <math.h>

int main() 
{
    double radius = 5.0; 
   
    double area = M_PI * (radius * radius);
    double circumference = 2 * M_PI * radius;


    printf("Radius: %.1f\n", radius);  
    printf("Area: %.2f\n", area);
    printf("Circumference: %.2f\n", circumference);

    return 0;
}

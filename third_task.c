#include <stdio.h>
#include <math.h>

int main()
{
    double a, b, c, x1, x2;

    printf("If your equation is ax^2 + bx + c, write the valors of a, b, c: ");
    scanf("%lf %lf %lf", &a, &b, &c);

    if ((pow(b, 2) - 4*a*c) < 0) {
        printf("Imaginary solutions");
    }
    else {
        x1 = (-b + sqrt((pow(b, 2) - 4*a*c))) / (2*a);
        x2 = (-b - sqrt((pow(b, 2) - 4*a*c))) / (2*a);
        printf("The valors of x1 and x2 are: %lf\n %lf\n", x1, x2);
    }
    return 0;
}
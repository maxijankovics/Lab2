#include <stdio.h>
#include <math.h>

int main()
{
    double x1;
    double y1;
    double x2;
    double y2;
    double dist;
    printf("Insert the x1 valor\n");
    scanf("%lf", &x1);
    printf("Insert the y1 valor\n");
    scanf("%lf", &y1);
    printf("Insert the x2 valor\n");
    scanf("%lf", &x2);
    printf("Insert the y2 valor\n");
    scanf("%lf", &y2);
    
    dist = sqrt(pow(x1-x2, 2)+pow(y1-y2, 2));
    printf("The euclidean distance between the points is: %2f\n", dist);
    
    return 0;
}
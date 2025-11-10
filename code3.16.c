#include<stdio.h>
#include<math.h>
int main()
{
    double x,result;
    printf("Enter any number : ");
    scanf("%lf",&x);
    result = exp(x);
    printf("e to the power %.0lf = %.2lf",x,result);
    return 0;
}


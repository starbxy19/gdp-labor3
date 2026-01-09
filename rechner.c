#include <stdio.h>

int main()
{
    double a,b,c,d,e,f;
    char z;
    printf("Erste Zahl: ");
    scanf("%lf", &a);
    printf("Zweite Zahl: ");
    scanf("%lf", &b);
    printf("Operator (+, -, *, /): ");
    scanf(" %c", &z);
    c=a+b;
    d=a-b;
    e=a*b;
    f=a/b;
    if (z == '+')
    {
        printf("%.2f + %.2f = %.2f\n",a,b,c);
    }
    else if (z == '-')
    {
        printf("%.2f - %.2f = %.2f\n",a,b,d);
    }
    else if (z == '*')
    {
        printf("%.2f * %.2f = %.2f\n",a,b,e);
    }
    else if (z == '/')
    {
        printf("%.2f / %.2f = %.2f\n",a,b,f);
    }
    else
    {
        printf("Ungültiger Operator!\n");
    }
    return 0;
}
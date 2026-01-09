#include <stdio.h>

int main()
{
    double a,b,c;
    printf("Geben Sie Ihr Gewicht in kg ein: ");
    scanf("%lf", &a);
    printf("Geben Sie Ihre Größe in Metern ein: ");
    scanf("%lf", &b);
    c=a/(b*b);
    printf("\nIhr BMI: %.2f\n", c);
    if(c<=18.5)
    {
        printf("Bewertung: Untergewicht\n");
    }
    else if (c>18.5 && c<25)
    {
        printf("Bewertung: Normalgewicht\n");
    }
    else if (c>=25 && c<30)
    {
        printf("Bewertung: Übergewicht\n");
    } 
    else
    {
        printf("Bewertung: Adipositas\n");
    }
    return 0;
}
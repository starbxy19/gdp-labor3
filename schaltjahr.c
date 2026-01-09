#include <stdio.h>

int main()
{
    int a;
    printf("Schaltjahr eingeben: ");
    scanf("%d", &a);
    if(a % 4 == 0 && a % 100 != 0 || a % 400 == 0)
    {
        printf("Ja\n");
    }
    else
    {
        printf("Nein\n");
    }
    return 0;
}
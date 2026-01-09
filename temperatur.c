#include <stdio.h>

int main()
{
    int a;
    printf("Temparatur eingeben: ");
    scanf("%d", &a);
    if(a<=0){
        printf("Es friert!\n");
    }
    else if(a>0 && a<=15){
        printf("Es ist kalt\n");
    }
    else if(a>15 && a<=25){
        printf("Angenehme Temperatur\n");
    }
    else{
        printf("Es ist warm\n");
    }
    return 0;
}
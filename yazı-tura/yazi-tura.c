#include <stdlib.h>
#include <stdio.h>
#include <time.h>

void firlat()
{
    if(rand()%2==0)
    printf("Yazı\n");
    else
    printf("Tura\n");
}

void main()
{
    srand(time(NULL));
    firlat();
}
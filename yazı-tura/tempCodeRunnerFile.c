#include<stdlib.h>

void firlat(int yazi,int tura)
{
    if(rand()%2==0)
    printf("Yazı\n");
    else
    printf("Tura\n");
}

void main()
{
    firlat();
}
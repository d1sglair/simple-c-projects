#include <stdio.h>
#include <stdlib.h>


void printArray(int a[1][1])
{
    for(size_t i=0;i<=1;i++)
    {
        for(size_t j=0;j<=1;j++)
        {
            printf("%d",a[i][j]);
        }
    }
}

int main(void)
{
    int a[1][1];
    
    for(int i=0;i<=1;i++)
    {
        for(int j=0;j<=1;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    
    printArray(a[1][1]);
}




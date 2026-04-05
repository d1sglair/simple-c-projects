#include <stdio.h>
#include <math.h>

int main()
{
    int sum = 0;
    int num;
    int n1,n2;
    int x;
    int digit = 0;

    
    
    
    scanf("%d",&num);
    n1 = num;
    n2 = num;

    while(n2!=0)
    {
        n2 = n2/10;
        digit++;
    }

    while(n1!=0)
    {
        x = n1%10;
        sum = sum + pow(x,digit);
        n1 = n1/10;

    }

    printf("%d\n",sum);


}




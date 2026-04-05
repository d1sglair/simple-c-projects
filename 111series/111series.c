#include<stdio.h>
int main()

{
    double a = 0;
    double row;
    double sum = 0;
    
    scanf("%lf",&row);



    for(int i=0;i<row;i++)
    {
        a = (a*10) + 1;
        sum = a + sum;
        printf("%lf\n",a);
    }

    printf("sum = %lf\n",sum);

}
//5. 반복문 - for문
#include <stdio.h>
int main(int argc, char const *argv[])
{
    int i,j,k;
    for ( i = 2; i < 10; i++)
    {
        for ( j = 1; j < 10; j++)
        {
            printf("%d x %d = %d\n",i,j,i*j);
        }
    }

    //각 자릿수의 합
    int num=12345;
    int sum=0;
    for ( ; num>0; num /=10)
    {
        sum += num%10;
    }
    printf("%d\n",sum);

    //별찍기 
    for ( i = 0; i < 5; i++)
    {
        for ( j = 0; j <= i; j++)
        {
            printf("*");
        }
        printf("\n");
    }

    for ( i = 0; i < 5; i++)
    {
        for ( j = 5; j > i; j--)
        {
            printf("*");
        }
        printf("\n");
    }
    
    for ( i = 0; i < 5; i++)
    {
        for ( j = 5; j > i; j--)
        {
            printf(" ");
        }
        for ( k = 0; k <= i; k++)
        {
            printf("*");
        }
        printf("\n");
    }
    
    return 0;
}

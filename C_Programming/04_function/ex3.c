// 재귀함수
#include <stdio.h>

int factorial(int);
int fibo(int);
int fibo2(int);
int gcd(int a, int b);
int main(int argc, char const *argv[])
{
    //팩토리얼
    int n = 5;
    printf("factorial: %d\n",factorial(n));

    //피보나치 수열
    printf("fibo: %d\n",fibo(n));
    printf("fibo: %d\n",fibo2(n));

    //최대공약수
    printf("gcd: %d\n",gcd(72,30));
    return 0;
}

int factorial(int n)
{
    if(n<=0) return 1;
    return n*factorial(n-1);
}

int fibo(int n)
{
    if(n<=0) return -n;
    return fibo(n-1)+fibo(n-2);
}

int fibo2(int n)
{
    int i,a=1,b=0,c;
    if(n<=1) return n;
    for ( i = 0; i < n; i++)
    {
        c=a+b;
        a=b;
        b=c;
    }
    return b;
}

int gcd(int a, int b)
{
    int num;
    if(b==0) return a;
    return gcd(b, a%b);
}
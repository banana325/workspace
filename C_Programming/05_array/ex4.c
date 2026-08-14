//4.1차원 배열 응용
#include <stdio.h>
#include <string.h>
#include <time.h>
#include <math.h>

long long int memo[101]={0};

long long int fibo(int n)
{
    if(n<=1) return n;
    return fibo(n-1)+ fibo(n-2);
}

long long int fibo2(int n)
{
    if(n<=1) return n;
    if(memo[n]!=0) return memo[n];

    memo[n] = fibo2(n-1)+ fibo2(n-2);
    return memo[n];
}

int main(int argc, char const *argv[])
{
    //피보나치 수열 0 1 1 2 3 5 8 13
    //f(0)=0 f(1) = 1
    //f(n)= f(n-1)+f(n-2)
    clock_t start, end;
    double result1,result2;

    start= clock();
    printf("%lld\n",fibo(5));
    end= clock();
    result1= (double)(end-start)/CLOCKS_PER_SEC;
    start= clock();
    printf("%lld\n",fibo2(5));
    end= clock();
    result2= (double)(end-start)/CLOCKS_PER_SEC;

    printf("%.3f\n",result1);
    printf("%.3f\n",result2);

    //에라토스테네스의 체 - 2~100 안에 있는 모든 소수 찾기
    int prime[101];
    int i,j,n=100;
    memset(prime, 1, sizeof(prime));
    prime[0]=0;
    prime[1]=0;
    for ( i = 2; i <= sqrt(n); i++)
    {
        if(prime[i])
        {
            for(j=i*i; j<=n; j+=i) prime[j]=0;
        }
    }
    
    for ( i = 2; i <=n; i++)
    {
        if(prime[i]) printf("%d ",i);
    }
    
    return 0;
}

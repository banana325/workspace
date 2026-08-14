//2. 함수 소수판별
#include <stdio.h>
#include <math.h>
#include <time.h>

int is_prime1(int);
int is_prime2(int);
int is_prime3(int);

int main(int argc, char const *argv[])
{
    int n=2147483647;
    clock_t start, end;
    double result1, result2, result3;

    start = clock();
    printf("%d\n",is_prime1(n));
    end = clock();
    result1 = (double)(end-start) / CLOCKS_PER_SEC;  //초 단위로 변환

    start = clock();
    printf("%d\n",is_prime2(n));
    end = clock();
    result2 = (double)(end-start) / CLOCKS_PER_SEC;  //초 단위로 변환

    start = clock();
    printf("%d\n",is_prime3(n));
    end = clock();
    result3 = (double)(end-start) / CLOCKS_PER_SEC;  //초 단위로 변환

    printf("is_prime1: %.3f\n",result1);
    printf("is_prime2: %.3f\n",result2);
    printf("is_prime3: %.3f\n",result3);

    /*특정 범위의 수 중에 소수를 팢을 때는 에라토스테네스의 체 사용
    for ( int i = 2; i <= 100; i++)
    {
        if (is_prime1(i)) printf("%d\n",i);
    }
    */
    return 0;
}

int is_prime1(int n)
{
    int i;
    if(n<=1) return 0;
    for ( i = 2; i < n; i++)  //시간 복잡도:0(n)
    {
        if (n%i==0) return 0;  //n=1000000 -> 1000000수행
    }
    return 1;
}

int is_prime2(int n)
{
    int i;
    if(n<=1) return 0;
    for ( i = 2; i <= n/2; i++)  //시간 복잡도:0(n/2)
    {
        if (n%i==0) return 0;  //n=1000000 -> 500000수행
    }
    return 1;
}

int is_prime3(int n)
{
    int i;
    if(n<=1) return 0;
    for ( i = 2; i <= sqrt(n); i++)  //시간 복잡도:0(root n)
    {
        if (n%i==0) return 0;  //n=1000000 -> 1000수행
    }
    return 1;
}
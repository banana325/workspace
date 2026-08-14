//4. 자료형 (data type)
#include <stdio.h>
#include <limits.h>
#include <float.h>
#include <stdbool.h>

int main(void)
{
    //기본 자료형: 정수형, 실수형, 문자형
    //1. 정수형: short, int(기본), long, long long

    //자료형 크기
    printf("%lu, %lu\n",sizeof(short),sizeof(unsigned short));
    printf("%lu, %lu\n",sizeof(int),sizeof(unsigned int));
    printf("%lu, %lu\n",sizeof(long),sizeof(unsigned long));
    printf("%lu, %lu\n",sizeof(long long),sizeof(unsigned long long));

    printf("\n");
    
    //값의 범위
    printf("%d ~ %d\n",SHRT_MIN,SHRT_MAX);
    printf("%d ~ %d\n",0,USHRT_MAX);

    printf("%d ~ %d\n",INT_MIN,INT_MAX);
    printf("%d ~ %d\n",0,UINT_MAX);

    printf("%lld ~ %lld\n",LLONG_MIN,LLONG_MAX);
    printf("%d ~ %lld\n",0,ULLONG_MAX);

    printf("\n");

    //2. 실수형: float, double(기본), long double
    float f;
    double d;
    long double ld;

    printf("%lu, %lu, %lu\n",sizeof(f),sizeof(d),sizeof(ld));
    printf("%e, %e\n",FLT_MIN,FLT_MAX);

    //유효 자리수
    printf("%d, %d, %d\n",FLT_DIG,DBL_DIG,LDBL_DIG);

    //유효자리수 테스트
    float f2 = 1.23456f;
    printf("%.10f\n",f2);
    f2 = 123456789.0f;
    printf("%.0f\n",f2);

    float sum = 0.0f;
    int i;
    for ( i = 0; i < 10; i++) sum = sum+0.1f;
    printf("sum: %.10f\n",sum);
    printf("%.10f\n",0.1f);

    printf("\n");

    //3.문자형 : char
    printf("%lu\n",sizeof(char));
    printf("%d~%d\n",CHAR_MIN,CHAR_MAX);
    printf("%u~%u\n",0,UCHAR_MAX);

    //char c =65; char를 1바이트 정수형
    
    //논리형
    printf("%d\n",10<20);
    printf("%d\n",10>20);

    //C99에 bool 자료형 지원: true, false
    bool b = true; //1
    printf("%lu\n",sizeof(b));
    printf("%d\n",b);

    //오버플로우
    char c = -128;
    c=c-1; //-129
    printf("%d\n",c); //127

    
    return 0;
}

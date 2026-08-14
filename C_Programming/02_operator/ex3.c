//3. 연산자(비교, 논리)
#include <stdio.h>

int main(int argc, char const *argv[])
{
    //비교 연산자
    int a = 1, b = 2;
    printf("%d\n",a<b);  //1
    printf("%d\n",a>b);  //0
    printf("%d\n",a>=b); //0
    printf("%d\n",a<=b); //1
    printf("%d\n",a==b); //0
    printf("%d\n",a!=b); //1

    printf("\n");

    //점수가 60점 이상이면 'pass' 미만이면 'fail' 출력
    int score = 90;
    printf("%s\n",(score>=60)? "pass" : "fail");  //삼항 연산자
    //if문으로도 할 수 있음
    if (score>=60) printf("pass\n");
    else printf("fail\n");

    printf("\n");

    //논리연산자
    a = 0;
    b = 1;
    printf("%d\n",!a);
    printf("%d\n",a && b);
    printf("%d\n",a || b);

    printf("\n");
    
    /*
    // 윤년 계산 (365.2422)
    // 4로 나누어 떨어지고 100으로 나누어 떨어지지 않고 400으로 나누어 떨어지면 윤년
    int y;
    scanf("%d",&y);
    if ((y%4==0 && y%100!=0) || y%400==0) printf("윤년\n");
    else printf("평년\n");
    */

    //short circuit
    a=0;
    if (a != 0 && 10 / a) printf("실행됨\n");  //실행안됨

    a= 1; b=2;
    if (a || b++ >5) printf("실행됨 %d %d\n",a,b);  //a=1(참)이기때문에 b++ >5는 넘어감
    printf("\n");
    printf("%d",b);
    return 0;
}

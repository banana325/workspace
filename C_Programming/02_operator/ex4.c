// 연산자(비트, 삼항)

#include <stdio.h>

int main(int argc, char const *argv[])
{
    // 비트 논리 연산자
    int a =8, b= 10;    // 0000 1000
                        // 0000 1010
    printf("%d\n",a&b); //8
    printf("%d\n",a|b); //10
    printf("%d\n",a^b); //0000 0010 (2)
    printf("%d\n",~a);  //11..1 1111 0111 (-9)
    // 00..0 0000 1000 (1의 보수)
    // 00..0 0000 1001 (2의 보수)

    //& : 특정 비트 확인
    printf("%d\n",a & 1); // 0000 100'0'
    printf("%d\n",a & 2); // 0000 10'0'0
    
    printf("%s\n",(a & 1) ? "홀수":"짝수");

    //| : 특정 비트 켜기
    a|=1; // 1000 -> 1001
    printf("%d\n",a);
    printf("\n");
    // SWAP 처리
    /*
    1) temp 변수 이용
        temp = a
        a = b
        b = temp
        >> a=10 b=8

    2) xor 이용
        a ^= b;  >> 1000 ^ 1010  = 0010(a)
        b ^= a;  >> 1010 ^ 0010  = 1000(b)
        a ^= b;  >> 0010 ^ 1000  = 1010(a)

    3) 덧셈, 뺄셈 이용(오버플로우 날 수 있음)
     a = a + b;  a=18
     b = a - b;  b=8
     a = a - b;  a=10
    */

   // 비트 이동 연산자
    a = 10;
    a <<= 1;
    printf("%d\n",a);
    a >>= 1;
    printf("%d\n",a);

    printf("\n");

    char i = 65;  //0100 0001
    printf("%d\n",i <<= 1);  //1000 0010

    printf("\n");

    char c = i <<= 1;
    printf("%d\n",c);  //0000 0100
    
    printf("\n");
    // 삼항 연산자
    //(조건식) ? 참 : 거짓;
    //90점 이상이면 A 80점 이상이면 B 70점 이상이면 C 60점 이상이면 D 60점 미만이면 E
    int score = 90;
    char grade = (score >= 90) ? 'A' : (score >= 80) ? 'B' : (score >= 70) ? 'C' : (score >= 60) ? 'D' : 'E';
    printf("%c\n",grade);

    
    
    return 0;
}
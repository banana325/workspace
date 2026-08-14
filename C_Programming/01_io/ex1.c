// 1. 기본 출력
#include <stdio.h>

int main(void)
{
    printf("1408\n나윤아\n");

    // gcc 컴파일 하기
    // gcc -c ex1.c -> ex1.o
    // gcc ex1.o -o ex1 -> ex1.exe
    // gcc ex1.c -o ex1 -> ex1.exe

    // Escape 문자
    printf("12345678901234567890\n");
    printf("a\tb\tc\n");
    printf("\'1408\'\n\"나윤아\"\n");
    printf("\\1408\\");

    return 0;
}

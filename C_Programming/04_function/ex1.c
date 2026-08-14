//1.함수
#include <stdio.h>
#include <ctype.h>
#include "myheader.h"

int main(int argc, char const *argv[])
{
    printf("%d\n",add(5,2));
    printf("%d\n",sub(5,2));
    printf("%d\n",mul(5,2));
    printf("%.1f\n",div(5,2));

    //입력 문자 식별
    char c;
    printf("문자 입력=> ");
    scanf("%c",&c);
    if(is_alpha(c)) printf("알파벳\n");
    else if (is_number(c)) printf("숫자\n");
    else printf("기타문자\n");

    if(isalpha(c)) printf("알파벳\n");
    else if (isdigit(c)) printf("숫자\n");
    else printf("기타문자\n");

    return 0;
}

int add(int a, int b)
{
    return a+b;
}

int sub(int a, int b)
{
    return a-b;
}

int mul(int a, int b)
{
    return a*b;
}

double div(int a, int b)
{
    return (double) a/b;
}

int is_alpha(int c)
{
    if((c>='A' && c<='Z') || (c>='a' && c<='z'))return 1;
    else return 0;
}

int is_number(int c)
{
    if(c>='0' && c<='9') return 1;
    else return 0;
}

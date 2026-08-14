// 2. 조건문 - switch~case문
#include <stdio.h>

int main(int argc, char const *argv[])
{
    // 등급 출력
    int score;
    scanf("%d", &score);
    switch (score / 10)
    {
    case 10:
    case 9:
        printf("A");
        break;

    case 8:
        printf("B");
        break;

    case 7:
        printf("C");
        break;

    case 6:
        printf("D");
        break;

    default:
        printf("F");
        break;
    }

    printf("\n");

    //사칙연산
    char op;
    int op1, op2, result;
    printf("연산자 입력(2 + 3) => ");
    scanf("%d %c %d",&op1,&op,&op2);
    switch (op)
    {
    case 43:
        result=op1+op2;
        break;

    case 45:
        result=op1-op2;
        break;

    case 42:
        result=op1*op2;
        break;

    case 47:
        if(op2 !=0)
        {
            result=op1/op2;
            break;
        }
        else printf("0으로 나눌 수 없음\n");
    
    default:
        printf("오류\n");
        break;
    }

    printf("%d\n",result);
    
    //메뉴 선택
    int menu;
    printf("1.떡볶이\n");
    printf("2.짜장면\n");
    printf("3.버블티\n");
    scanf("%d",&menu);
    switch (menu)
    {
    case 1:
        printf("떡볶이");
        break;
    
    case 2:
        printf("짜장면");
        break;

    case 3:
        printf("버블티");
        break;
    
    default:
        printf("없는 메뉴");
        break;
    }

    
    return 0;
}

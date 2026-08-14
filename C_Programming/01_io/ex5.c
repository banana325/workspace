// 5.변수
#include <stdio.h>

//전역번수
int global_var;

void my_func(); // 이런 함수가 있다고 알려주는거   함수 프로토타입 선언

int main(int argc, char const *argv[])
{
    // 변수 선언: 자료형 변수명
    int num;
    printf("num: %d\n",num);
    num =10;
    printf("num: %d\n",num);

    int n1,n2=10; //선언과 동시에 초기화 (n2만 초기화)
    printf("n1:%d, n2:%d\n",n1,n2);
    n1 = n2 =20;
    printf("n1:%d, n2:%d\n",n1,n2);

    // 변수의 종류: 지역변수, 전역변수
    int x =10; //지연변수
    {
        int y = 20;
        printf("x:%d, y:%d\n",x,y);
        //변수가 영역 안에 없으면 범위를 넓혀가면서 찾음
        //블럭 안에서 선언된 y는 블럭밖에서 못 씀
    }

    //전역변수 맨 위
    printf("gv: %d\n",global_var);
    my_func();
    printf("gv: %d\n",global_var);

    // 변수의 범위
    int i = 3;
    {
        int i = 5;
        printf("i(안):%d\n",i);
    }
    printf("i(밖):%d\n",i);
    //나쁜 코딩

    //식별자 규칙
    int score, score2, Score, _score; 
    //int int; 이건 안됨
    int Int;

    // constant 상수
    int max_len = 10;
    const int MAX_LEN = 10;  //상수  선언과 동시에 초기화 시켜야함

    max_len = 20;
    //MAX_LEN = 20; 값 변경 불가
    return 0;
}

void my_func()
{
    global_var =10;
}

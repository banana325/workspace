//1. 1차원 배열
#include <stdio.h>

#define SIZE 5 //전처리기가 해줌

int main(int argc, char const *argv[])
{
    //배열 선언
    char arr[5];
    int arr2[5];
    double arr3[5];

    printf("%d\n",sizeof(arr));  //1*5=5
    printf("%d\n",sizeof(arr2));  //4*5=20
    printf("%d\n",sizeof(arr3));  //8*5=40

    int num[5]={1,2,3,4,5};  //초기화  5 생략 가능
    int len=sizeof(num)/sizeof(num[0]);  //배열 길이
    //int num[5]={1,2,3}   num[5]=1 2 3 0 0
    //int num[5]={0}   num[5]= 0 0 0 0 0
    for (int i = 0; i < len; i++) printf("%d ",num[i]);
    printf("\n");
    
    //역순 출력
    for ( int i = len-1; i >=0 ; i--) printf("%d ",num[i]);
    printf("\n");

    //배열명은 첫번째 배열 요소의 시작 주소값
    printf("%p\n",num);
    printf("%p\n",&num[0]);

    //배열명에 +,- 연산을 하면 자료형의 크기만큼 연산이 일어남
    printf("%p\n",num+1);
    printf("%p\n",num-1);
    num[1]=10;
    num[-1]=10;

    //5명의 플밍 점수를 입력받아 평균 계산하기
    int score[SIZE];
    int sum=0,i;
    for ( i = 0; i < SIZE; i++)
    {
        scanf("%d",&score[i]);  //&score[i]=score+i
        sum+=score[i];
    }
    printf("%.2f\n",(double)sum/SIZE);
    
    return 0;
}

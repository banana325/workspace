// 4.반복문 do while문
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main(int argc, char const *argv[])
{
    //메뉴 선택
    int menu=0;
    int bo=0,ch=0,so=0;

    printf("1.버블티\n");
    printf("2.초콜릿\n");
    printf("3.소슈기\n");
    printf("9.종료\n");
    /*
    do
    {
        scanf("%d",&menu);
        switch (menu)
        {
        case 1:
            bo++;
            break;
        
        case 2:
            ch++;
            break;
        
        case 3:
            so++;
            break;

        case 9:
            printf("버블티 %d개, 초콜릿 %d개, 소고기 %d개 주문\n",bo,ch,so);
            break;
        
        default:
            printf("없는 메뉴\n");
        }
    } while (menu != 9);
*/
    // 숫자 맞추기 게임
    int answer,i=0;
    int guess;

    srand(time(NULL));
    /*
    for ( i = 0; i < 10; i++)
    {
        answer=rand()%10 +1;  //1~10까지
        printf("%d\n",answer);
    }
   */ 
    answer = rand()%100 +1;
    do
    {
        printf("%d",answer);
        scanf("%d",&guess);
        if (guess>answer) printf("작다\n");
        else if(guess<answer) printf("크다\n");
        
    } while (guess != answer);
    printf("정답\n");
    
    
    
    return 0;
}

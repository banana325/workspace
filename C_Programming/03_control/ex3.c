// 3. 반복문 - while문
#include <stdio.h>

int main(int argc, char const *argv[])
{
    //1~n까지의 합
    int sum =0;
    int i = 1,n=5;
    while (i<=n)
    {
        sum +=i;
        i++;
    }
    printf("%d\n",sum);

    //소문자, 대문자, 숫자 개수
    //abcDE1234 소:3 대:2 숫:4
    char c;
    int s=0,d=0;
    n=0;
    //scanf(" %c",&c);
    while (c!='\n')
    {
        if(c>='a'&&c<='z') s++;
        else if (c>='A'&&c<='Z') d++;
        else if (c>='0'&&c<='9') n++;
        //scanf("%c",&c);
    }
    printf("소:%d 대:%d 숫:%d\n",s,d,n);
    
    //메뉴 선택
    int menu=0;
    int bo=0,ch=0,so=0;

    printf("1.버블티\n");
    printf("2.초콜릿\n");
    printf("3.소슈기\n");
    printf("9.종료\n");
    while (1)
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
        if(menu==9) break;
    }
    
    return 0;
}

// 필드 옵션을 이용한 출력
#include <stdio.h>

int main(void)
{
    printf("|12345678901234567890|\n");
    printf("%10d\n",123);
    printf("%-10d\n",123);

    printf("%f\n",3.14);
    printf("%.2f\n",3.14);
    printf("%10.2f\n",3.14);
    printf("|%-10.2f|\n",3.14);
    printf("|%-10.2f|\n",3.145);//반올림 3.15

    printf("%10s\n","apple");
    printf("%-10s\n","apple"); 

    //UTF-8 인코딩에서는 한글 1자당 3바이트
    printf("|%10s|\n","오둥이");
    
    //Kor math eng tot avg
    //100 75 90 270 90
    printf("%10s %10s %10s %10s %10s \n","Kor", "math","eng","tot","avg");
    printf("%10d %10d %10d %10d %10.1f \n",100,75,90,100+75+90,(100+75+90)/3.0);

    printf("%5d\n",123);
    return 0;
}
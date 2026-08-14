//2.문자배열
#include <stdio.h>
#include <string.h>

int main(int argc, char const *argv[])
{
    //문자배열 선언
    char name[6]={'a','p','p','l','e'};
    printf("%s\n",name); 
    
    char name2[7]="banana";
    printf("%s\n",name2); 

    printf("%p %p\n",name, name2);

    //문자열 입출력 함수
    char str[20];
    scanf("%19s",str);  //공백문자까지 읽음, 마지막 널문자 추가, 버퍼 오버플로우 가능
    printf("%s\n",str); 

    //gets(str);

    //버퍼 지우기
    while (getchar() != '\n');
    
    fgets(str, sizeof(str), stdin); //한 줄 입력, 엔터키까지 입력
    //str[strlen(str)-1]='\0';
    str[strcspn(str, "\n")]= '\0'; //엔터키 -> 널문자로 치환
    printf("[%s]\n",str); 
    puts(str);  //자동 개행
    printf("-----------------------------------------------\n");

    char ary[100];
    int i;
    fgets(ary,sizeof(ary),stdin);
    ary[strcspn(ary,"\n")]='\0';
    for(i=strlen(ary); i>=0; i--) printf("%c",ary[i]);
    return 0;
}

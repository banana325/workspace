//1.조건문 - if문
#include <stdio.h>

int main(int argc, char const *argv[])
{
    int num = 3;
    //기본 if문
    if(num > 1 && num<5) printf("%d\n",num);

    if(num % 2 ==0) printf("짝수\n");
    else printf("홀수\n");

    int a =10, b=20;
    if(a>b) printf("%d\n",a);
    else if (a==b) printf("같다\n");
    else printf("%d\n",b);
    
    int score;
    char grade;
    scanf("%d",&score);
    if(score>=90) grade='A';
    else if (score>=80) grade='B';
    else if (score>=70) grade='C';
    else if (score>=60) grade='D';
    else grade='F';
    printf("%c",grade);
    
    
    
    return 0;
}

//구조체 기초
#include <stdio.h>
#include <string.h>

//구조체 정의
struct Score
{
    double kor;
    double eng;
    double mat;
};

struct Student
{
    int num;
    char name[10];
    //double socre;
    struct Score score;
};

void print_student(struct Student s)
{
   printf("[%d] %s %.1f\n",s.num,s.name,s.score.kor);
};

int main(int argc, char const *argv[])
{
    //구조체 변수 선언
    struct Student s1;
    struct Student s2 ={2, "크롱",{100,100,100}};

    //멤버 참조 연산자(.)
    s1.num = 1;
    strcpy(s1.name,"뽀로로");
    s1.score.kor = 90;

    printf("[%d] %s %.1f\n",s1.num,s1.name,s1.score.kor);
    printf("[%d] %s %.1f\n",s2.num,s2.name,s2.score.kor);

    struct Student s3;
    s3 = s1;
    s3.num= 3;
    strcpy(s3.name,"루피");
    printf("[%d] %s %.1f\n",s1.num,s1.name,s1.score.kor);
    printf("[%d] %s %.1f\n",s3.num,s3.name,s3.score.kor);
    print_student(s1);
    print_student(s3);

    
    return 0;
}

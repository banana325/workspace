//구조체 응용
#include <stdio.h>
#include <string.h>

typedef struct Student
{
    int num;
    char name[10];
    double score;
}Student;

void print_student(Student *p,int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("[%d] %s %.1f\n",p[i].num,p[i].name,p[i].score);
        //printf("[%d] %s %.1f\n",(*(p+i)).num,(*(p+i)).name,(*(p+i)).score);
        //printf("[%d] %s %.1f\n",(p+i)->num,(p+i)->name,(p+i)->score);
        /*
        printf("[%d] %s %.1f\n",p->num,p->name,p->score);
        p++;
        */
    }
};

typedef struct Node
{
    int data;
    struct Node *p;
}Node;


int main(int argc, char const *argv[])
{
    Student s = {1,"뽀로로",100};
    Student *p = &s;

    //간접 멤버 참조 연산자(->)
    printf("[%d] %s %.1f\n",p->num,p->name,p->score);
    printf("[%d] %s %.1f\n",(*p).num,(*p).name,(*p).score);

    //구조체 배열
    Student arr[4]={
        {1,"뽀로로",100},
        {2,"크롱",90},
        {3,"포비",80},
        {4,"패티",70}
    };

    print_student(arr,4);
    
    return 0;
}

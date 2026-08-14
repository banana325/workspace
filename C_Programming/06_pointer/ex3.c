//문자열
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
void swap(char **p1,char **p2);
void printArr(char **arr,int n);
int main(int argc, char const *argv[])
{
    printf("%d\n",argc);
    for (int i = 0; i < argc; i++)
    {
        printf("[%d] %s\n",i,argv[i]);
    }
    
    return 0;
}

int main2(int argc, char const *argv[])
{
    //const (자료형) * (변수명)= 포인터가 가리키는 대상을 못 바꿈
    char str[10]="apple";
    str[0]='A';
    printf("%s\n",str);

    //문자열상수
    printf("apple\n");
    printf("%p\n%p\n%p\n","apple","apple","apple");

    char *sp = "apple";
    printf("%p\n",sp);
    printf("%c\n",sp[2]);
    //sp[0]='A';
    sp++;
    printf("%s\n",sp);
    sp="dimigo";
    while(*sp!='\0')
    {
        printf("%s\n",sp);
        sp++;
    }

    //이중포인터
    int a=10;
    int *p = &a;
    int **pp = &p;
    //p=*pp=&a
    printf("%d %d %d\n",a,*p,**pp);
    
    char *str1 = "Hello";
    char *str2 = "World";
    swap(&str1,&str2);
    printf("%s %s\n",str1,str2); //world Hello

    //포인터 배열
    char *ptrarr[3] = {"apple","banana","kiwi"};  //이 문자열의 주소값을 저장하는 배열
    printArr(ptrarr,3);
    
    //void형 포인터
    void *pv = NULL;  //다 가리킬 수 있음
    int i=10;
    pv = &i;
    //printf("%d\n",*pv);
    int *pi=(int *)pv;
    printf("%d\n",*pi);

    //메모리 동적 할당(malloc)
    //정적 할당 : 컴파일 시점에 메모리의 크기가 결정됨
    //동적 할당 : 런타임 시점에 메모리의 크기가 결정됨
    int n = 5;
    int *arr = (int *)malloc(n*sizeof(int));  //int arr[5]
    if(arr==NULL)
    {
        printf("메모리할당실패");
        return 1;  //exit(1)
    }

    memset(arr, 0, n*sizeof(int));
    printf("%d %d\n",arr[0],arr[4]);

    free(arr);  //메모리 반납
    arr = NULL;
    return 0;
}

void swap(char **p1,char **p2)
{
    char *temp;
    temp = *p1;
    *p1 = *p2;
    *p2 = temp;
}

void printArr(char **arr,int n)
{
    for (int i = 0; i < n; i++) printf("%s\n",arr[i]);
}
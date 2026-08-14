//2차월 문자열
#include <stdio.h>
#include <string.h>
void bubble_sort(int num[],int n);
void print_sort(int num[], int n);
void bubble_sort2(char name[][20],int n);
void print_sort2(char name[][20], int n);

int main(int argc, char const *argv[])
{
    char fruits[3][7] = {"apple", "banana", "kiwi"};
    for (int i = 0; i < 3; i++) puts(fruits[i]);

    /*오늘의 급식 메뉴 (밥, 국, 반찬, 디저트)
    char menu[4][100];
    for (int i = 0; i < 4; i++) 
    {
        fgets(menu[i], sizeof(menu[i]),stdin);
        menu[i][strcspn(menu[i],"\n")]='\0';

    }
    for (int i = 0; i < 4; i++) puts(menu[i]);

    // 일주일치 급식 메뉴
    char menu2[7][4][100];
    */
    //버블 정렬
    int num[5]={5,1,4,3,2};
    bubble_sort(num,5);   //call by reference
    print_sort(num,5);
   
    //문자열 정렬
    char name[4][20]={"김감자","고구마","고사리","애호박"};
    bubble_sort2(name,4);
    print_sort2(name,4);

    return 0;
}

void bubble_sort(int num[],int n)     //주소값 받을거야 5생략 가능
{
    int temp;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if(num[i]<num[j])
            {
                temp=num[i];
                num[i]=num[j];
                num[j]=temp;
            }
        }
    }
}

void print_sort(int num[], int n)
{
    for ( int i = 0; i < n; i++) printf("%d ",num[i]);
    printf("\n");
}

void bubble_sort2(char name[][20],int n) 
{
    char temp[20];
    for (int j = 0; j < n-1; j++)
    {
        for ( int i = 0; i < n-1; i++)
        {
            if(strcmp(name[i],name[i+1])>0)
            {
                strcpy(temp,name[i]);
                strcpy(name[i],name[i+1]);
                strcpy(name[i+1],temp);
            }
        }
    }
}

void print_sort2(char name[][20], int n)
{
    for ( int i = 0; i < n; i++) puts(name[i]);
}

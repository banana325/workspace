// 6. 데이터 입력
#include <stdio.h>

int main(int argc, char const *argv[])
{
    int a,b,c;

    // 주소 연산자
    printf("%p %p %p\n",&a,&b,&c);

    int num,ab;
    scanf("%d%d",&num,&ab);
    printf("%d, %d\n",num,ab);
    
    //10:20:30
    scanf("%d:%d:%d",&a, &b,&c);
    printf("%d시 %d분 %d초",a,b,c);
    
    int r = scanf("%d",&a); //까다로운 scanf
    printf("%d\n",r);

    //%f, %lf 구분
    float f;
    double d;
    scanf("%f",&f);
    scanf("%lf",&d);
    printf("%f %f\n",f,d);
    
    //%c 사용할때 주의
    char ch;
    getchar();  //무조건 뭐 딱 하나만 갖고와서 버림 리턴할 수도 있음
    scanf("%c",&ch);  //앞에 띄어쓰면 공백문자 무시함
    printf("%c\n",ch);

    //키 float 몸무게 double 혈액형char
    float height;
    double weight;
    char blood_type;

    scanf("%f %lf %c",&height,&weight,&blood_type);
    printf("키: %.1fcm 몸무게: %.2fkg 혈액형: %c형",height,weight,blood_type);
    return 0;
}
#include<stdio.h>
struct student {
    int rollno;
    char name[50];
    float marks;
};
int main()
{
    struct student s1;
    // s1.rollno = 1002;
    // s1.marks = 45.50;
    scanf("%d %f %49s",&s1.rollno,&s1.marks,&s1.name);
    // printf("roll no is %d\n",s1.rollno);
    // printf("marks is %f\n",s1.marks);
    // printf(" name is %s",s1.name)
    printf("rollno  marks  name\n");
    printf("%d  %.2f  %s",s1.rollno,s1.marks,s1.name);
}
#include<stdio.h>
struct student{
    int id;
    char name[30];
    float cgpa;
    char grade;
};
int main(){
    // getting input from user
    struct student student1;
    scanf("%d",&student1.id);
    getchar();
    scanf("%s",&student1.name);
    scanf("%f",&student1.cgpa);
    getchar();
    scanf("%c",&student1.grade);


    printf("%d\n",student1.id);
    printf("%s\n",student1.name);
    printf("%.1f\n",student1.cgpa);
    printf("%c\n",student1.grade);
    printf("\n");
    //structure array
    struct student s2[3];
    for(int i=0;i<3;i++){
        scanf("%d %s %f %c",&s2[i].id,&s2[i].name,&s2[i].cgpa,&s2[i].grade);


    }
    for(int i=0;i<3;i++){
       printf("%d %s %.1f %c\n",s2[i].id,s2[i].name,s2[i].cgpa,s2[i].grade); 
    }
}
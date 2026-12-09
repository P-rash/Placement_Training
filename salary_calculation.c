#include<stdio.h>
int main(){
    float salary,exp,bonus;
    scanf("%f %f",&salary,&exp);
    if(exp>10){
        bonus=salary*0.20;
    }
    else if(exp>=5 && exp<=10){
        bonus=salary*0.10;
    }
    else{
        bonus=salary*0.05;
    }
    float final_salary=salary+bonus;
    printf("---Employee details---\n");
    printf("Basic salary:%f\n",salary);
    printf("Bonus amount:%f\n",bonus);
    printf("Final salary:%f\n",final_salary);
    
}
#include<stdio.h>
int main(){
    float amount,discount,result,total;
    scanf("%f",&amount);
    if(amount>=1000 && amount<=4999){
    discount=5;
    result=amount*0.05;
    }
    else if(amount>=5000 && amount<=9999){
        discount=10;
        result=amount*0.10;
    }
    else if(amount>=10000){
        discount=20;
        result=amount*0.20;
    
    }
    else{
        discount=0;
        printf("NO DISCOUNT\n");
        result=0;
    }
    total=amount-result;
    printf("Shopping amount:%f\n",amount);
    printf("Discount:%f\n",discount);
    printf("Discount amount:%f\n",result);
    printf("Final amount:%f\n",total);
}
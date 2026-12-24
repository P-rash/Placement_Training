#include<stdio.h>
void print(int n){ //stars in columns and return the value to printstar method
    if(n==0)
    return;
    printf("* ");
    print(n-1);
}
void printstar(int n,int i){ //rows
    if(n==0)
    return;
    print(n+i);
    printf("\n");
    i++;
    printstar(n-1,i);
}

int main(){
    int n;
    scanf("%d",&n);
    printstar(n,0);
}
#include<stdio.h>
void print(int n){ //stars in columns and return the value to printstar method
    if(n==0)
    return;
    printf("* ");
    print(n-1);
}
void printstar(int n){ //rows
    if(n==0)
    return;
    print(n);
    printf("\n");
    
    printstar(n-1);
}

int main(){
    int n;
    scanf("%d",&n);
    printstar(n);
}
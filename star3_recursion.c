#include<stdio.h>
void print(int n){ //stars in columns and return the value to printstar method
    if(n==0)
    return;
    printf("* ");
    print(n-1);
}
void printstar(int row,int star){ //rows
    if(row==0)
    return;
    print(star);
    printf("\n");
    
    printstar(row-1,star+1);
}

int main(){
    int n;
    scanf("%d",&n);
    printstar(n,1);
}
#include<stdio.h>
#include<string.h>
int main(){
    char name[]="Prasi";
    char *p=name;
    for(int i=0;i<strlen(name);i++){
        printf("%c",*(p+i));
    }
    printf("\n");
    // find length without using strlen()
    char name1[]="Java";
    int i=0;
    while(name1[i]!='\0'){
        i++;
    }
    printf("%d",i);
}
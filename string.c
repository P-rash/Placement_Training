#include<stdio.h>
#include<string.h>
int main(){
    // strings decl
    char name[20]="Prasi";
    char name1[]="Prasheetha";
    char name2[]={'P','r','a','s','h','\0'};
    printf("%s\n",name);
    // user input
    char name3[20];
    scanf("%s",&name3);
    printf("%s\n",name3);
    getchar();
    char greet[30];
    fgets(greet,sizeof(greet),stdin);
    printf("%s",greet);
    // string functions
     char programming[30]="Java Programming";
     printf("%d\n",strlen(programming));
     char a[20]="Node.js";
     char b[20];
     strcpy(b,a);
     printf("%s\n",b);
     char c[20]="Hello ";
     char d[]="World";
     strcat(c,d);
     printf("%s\n",c);
     char e[20]="Java script";
     strrev(e);
     printf("%s\n",e);
    //  ASCII
    char ch;
    scanf("%c",&ch);
    printf("%d\n",ch);
    int f;
    scanf("%d",&f);
    printf("%c\n",f);
    char g='A';
    g=g+32;
    printf("%c",g);


}

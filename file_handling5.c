#include<stdio.h>
int main(){
    FILE *ptr;
    ptr=fopen("C:\\Users\\student\\Desktop\\ngp.txt","w");
    if(ptr==NULL){
        printf("Error in opening file");
        return 0;
    }
    fputc('H',ptr);
    fputc('e',ptr);
    fputc('l',ptr);
    fputc('l',ptr);
    fputc('o',ptr);
    
    

    printf("Confirmed!");
}
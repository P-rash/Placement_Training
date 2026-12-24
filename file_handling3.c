#include<stdio.h>
int main(){
    FILE *ptr;
    ptr=fopen("C:\\Users\\student\\Desktop\\ngp.txt","a");
    if(ptr==NULL){
        printf("Error in opening file");
        return 0;
    }
    fprintf(ptr,"Always be happy!!");
    fclose(ptr);
    printf("Confirmed!");
}
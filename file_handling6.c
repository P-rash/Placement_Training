#include<stdio.h>
int main(){
    FILE *ptr;
    ptr=fopen("C:\\Users\\student\\Desktop\\ngp.txt","w");
    if(ptr==NULL){
        printf("Error in opening file");
        return 0;
    }
    fputs("Hello Prasi\n",ptr);
    fputs("Hello Yamuna\n",ptr);
    fputs("Hello Midhuna\n",ptr);
    fputs("Hello Jothi\n",ptr);
    
    
    

    printf("Confirmed!");
    fclose(ptr);
}
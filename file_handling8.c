#include<stdio.h>
int main(){
    
    
    int result=remove("C:\\Users\\student\\Desktop\\ngp.txt");
    if(result==0){
        printf("File deleted successfully!");
    }
    else{
        printf("Error");
}
}
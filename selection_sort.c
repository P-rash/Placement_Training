#include <stdio.h>

int main() {
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    int min, temp;

    for(int i = 0; i < n-1; i++) {
        int index=i; //for tracking index for swapping
        min = a[i];

        for(int j = i + 1; j < n; j++) {
            if(a[j] < min) {
                min =a[j];
                index=j;
            }
        }

        temp = a[i];
        a[i] = a[index];
        a[index] = temp;
    }

    printf("Sorted array: ");

    for(int i = 0; i < n; i++) {
        printf("%d ",a[i]);
    }

    return 0;
}
#include<stdio.h>
int main() {
    int a[4];
    int i,j;
    printf("Enter 4 values");

    for(i=0;i<4;i++){
        scanf("%d",&a[i]);   //it is helping us inserting the value in array a 
    }
    for(j=0;j<4;j++) {
        printf("%d",a[j]);
    }
    return 0;
}
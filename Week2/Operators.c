#include<stdio.h>
int main() {
    int a,b,c;

    printf("Enter Two Integers:");
    scanf("%d %d",&a,&b);

    printf("\nAssignment Operations Results:\n");
    //Assign Value of a to c
    c=a;
    printf("c=a: c=%d\n",c);
    // Add the value of b to c and assign the result to c
    c+=b;
    printf("c+=b: c=%d\n",c);
    // Sub the value of b from c and assign the result to c
    c-=b;
    printf("c-=b: c=%d\n",c);
    //Multiply c by b and assign the result to c
    c*=b;
    printf("c*=b: c=%d\n",c);

    if(b!=0) {
        // Divide cby b and assign the result to c
        c/=b;
        printf("c/=b: c=%d\n",c);
    } else{
        printf("Error");
    }
    return 0;

}
#include<stdio.h>
int main() {
    int intvar=10;
    float floatVar=20.5f;
    double doubleVar=03.123456;
    char charVar='A';
    char stringVar[]="Hello, C!";

    printf("Integer:\n");
    printf("Value:%d\n",intvar);
    printf("Size:%lu byte\n\n",sizeof(intvar));

    printf("Float:\n");
    printf("Value:%.2f\n",floatVar);
    printf("Size:%lu bytes\n\n",sizeof(floatVar));

    printf("Double:\n");
    printf("value: %.6f\n",doubleVar);
    printf("Size: %lu byte\n\n",sizeof(doubleVar));

    printf("Charecter:\n");
    printf("Value: %c\n",charVar);
    printf("Size: %lu byte\n\n",sizeof(charVar));

    printf("String:\n");
    printf("Value: %s\n",stringVar);
    printf("Size: %lu byte\n\n",sizeof(stringVar));
    return 0;
}
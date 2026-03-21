#include<stdio.h>
struct emp {
    int id;
    char name[20];
};
int main() {
    int num,i;
    scanf("%d",&num);
    struct emp E[num];

    for(i=0;i<num;i++) {
        scanf("%d",&E[i].id);
        scanf("%s",E[i].name);
    }
    for(i=0;i<num;i++) {
        printf("Emp ID: %d,",E[i].id);
        printf("EmpName: %s",E[i].name);
    }
    return 0;
}

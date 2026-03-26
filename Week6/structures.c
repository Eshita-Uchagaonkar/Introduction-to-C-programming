#include<stdio.h>
struct Student {
    int rollnumber;
    char name[50];
    float marks;
};
int main() {
    struct Student students[3];

    printf("Enter deatils for 3 students:\n");
    for(int i=0;i<3;i++) {
        printf("\nStudent %d:\n",i+1);

        printf("Enter Roll number:");
        scanf("%d",&students[i].rollnumber);

        printf("Enter Name: ");
        scanf("%[^\n]",students[i].name);

        printf("Enter Marks: ");
        scanf("%f",&students[i].marks);

        printf("\nDetails of students:\n");
        for(int i=0;i<3;i++) {
            printf("\nStudents %d:\n",i+1);
            printf("Roll Number: %d\n",students[i].rollnumber);
            printf("Name:%s\n",students[i].name);
            printf(" marks: %.2f\n",students[i].marks);
        }
        return 0;
    }
}
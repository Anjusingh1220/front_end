
#include<stdio.h>
int main(){
    int roll_number;
    char name[50];
    int sub1_marks;
    int sub2_marks;
    int sub3_marks;
    int total_marks;
    float percentage;
    char division;

    printf("Enter Roll Number: ");
    scanf("%d",&roll_number);

    printf("Enter Name: ");
    scanf("%s",&name);

    printf("Subject 1 marks: ");
    scanf("%d",&sub1_marks);

    printf("Subject 2 Marks: ");
    scanf("%d",&sub2_marks);

    printf("Subject 3 Marks: ");
    scanf("%d",&sub3_marks);


    if (total_marks=sub1_marks+sub2_marks+sub3_marks){
        printf("\nTotal Marks= ");
        printf("%d",total_marks);
    }

    if (percentage=(float)total_marks/300.0*100.0){
        printf("\nPercentage= ");
        printf("%f",percentage);
    }

    if(percentage>=60){
        printf("First Division");

    }else if(percentage>=50&&percentage<60){
        printf("Second Division");

    }else if(percentage>=40&&percentage<50){
        printf("Third Division");

    }else{
        printf("Fail");
    }
















}

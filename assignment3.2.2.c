#include<stdio.h>
int main(){
    int roll_number;
    char Name[30];
    int physics;
    int chemistry;
    int mathematics;
    int Total_marks;
    float Percentage;
    char Division;

    printf("enter roll number:\t");
    scanf("%d",&roll_number);

    printf("enter a name:\t");
    scanf("%c",&Name);

     Printf("marks of physics");
     scanf("%d",&physics);

     printf("marks of chemistry");
     scanf("%d",&chemistry);

     printf("marks of mathematics");
     scanf("%d",&mathematics);

     Total_marks=physics+chemistry+mathematics;
     printf("Total_marks:%d\n",&Total_marks);

     Percentage=Total_marks/300.0*100.0;
     printf("percentage :%f\n",&Percentage);

     if(Percentage>=60){
        printf("First division");
     }else if(Percentage>=50){
        printf("second division");
     }else if(Percentage>=40){
        printf("Third division");
     }else{
         printf("Fail");
     }






}

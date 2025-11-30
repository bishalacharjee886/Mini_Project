#include<stdio.h>
int main(){
    
    int i,j;
    int A[10][7];
    int stuTotal[10];
    int dayTotal[7];

    for(i=0; i<10; i++) stuTotal[i]=0;
    for(j=0; j<7; j++) dayTotal[j]=0;

    printf("\nEnter the attendance record of 10 students in 7 days:\n");
    for(i=0; i<10; i++){
        printf("\nStudent %d:\n",i+1);
        for(j=0; j<7; j++){
            printf("Day %d: ",j+1);
            scanf("%d", &A[i][j]);
            stuTotal[i] += A[i][j];
            dayTotal[j] += A[i][j]; 
        }
    }

    printf("\nWeekly Attendance Summary\n");
    printf("-------------------------\n");

    printf("\nTotal present days:\n");
    for(i=0; i<10; i++){
        printf("Student %d: %d\n",i+1,stuTotal[i]);
    }

    int StuWHA=0;
    int highAt=stuTotal[0];

    for(i=1; i<10; i++){
        if(stuTotal[i] > highAt){
            highAt = stuTotal[i];
            StuWHA = i+1;
        }
    }

    printf("\nStudent with Highest Attendance: Student %d (%d Days)\n",StuWHA,highAt);

    int lowestDay=0;
    int lowestAtd=dayTotal[0];

    for(j=1; j<7; j++){
        if(dayTotal[j] < lowestAtd){
            lowestAtd=dayTotal[j];
            lowestDay = j+1;
        }
    }

    printf("\nDay with Overall Attendance: Day %d",lowestDay);


    return 0;
}

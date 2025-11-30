#include<stdio.h>
int main(){
    
    int n;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    int Attendance[n];

    printf("\nEnter the attendance record of %d students(each either 0 or 1):\n\n",n);
    for(int i=0; i<n; i++){
        printf("Student %d: ",i+1);
        scanf("%d", &Attendance[i]);
    }

    int Present=0;
    int Absent=0;

    for(int i=0; i<n; i++){
        if(Attendance[i] == 1){
            Present += 1;
        }
        else if (Attendance[i] == 0){
            Absent += 1;
        }
    }

    printf("\nPresent: %d\nAbsent: %d",Present,Absent);

    return 0;
}
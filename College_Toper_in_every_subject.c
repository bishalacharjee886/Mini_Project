#include<stdio.h>
int main(){
    
    int marks[5][3];
    int max_marks[3]={0};
    int i,j;

    printf("\nEnter the marks of 5 students in 3 subjects:\n");
    for(i=0; i<5; i++){
        printf("\nStudent %d:\n",i+1);
        for(j=0; j<3; j++){
            printf("Subject %d: ",j+1);
            scanf("%d", &marks[i][j]);
        }
    }

    max_marks[j] = marks[0][j];

    for(i=1; i<5; i++){
        for(j=0; j<3; j++){
            if(marks[i][j] > max_marks[j]){
                max_marks[j] = marks[i][j];
            }
        }
    }

    printf("\nHighest marks in Mathematics: %d\n",max_marks[0]);
    printf("Highest marks in Physics: %d\n",max_marks[1]);
    printf("Highest marks in Computer Science: %d\n",max_marks[2]);

    return 0;
}
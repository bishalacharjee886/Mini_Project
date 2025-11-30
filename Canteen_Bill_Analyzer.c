#include<stdio.h>
int main(){
    
    int n,m;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    printf("Enter the number of days: ");
    scanf("%d", &m);

    int bill[n][m];
    int stuTotal[n];
    int dayTotal[m];

    for (int i=0; i<n; i++) stuTotal[i]=0;
    for (int j=0; j<m; j++) dayTotal[j]=0;

    printf("\nEnter the amount spent by %d students in %d days:\n",n,m);
    for(int i=0; i<n; i++){
        printf("\nStudent %d:\n",i+1);
        for(int j=0; j<m; j++){
            printf("Day %d: ",j+1);
            scanf("%d", &bill[i][j]);
            stuTotal[i] += bill[i][j];
            dayTotal[j] += bill[i][j];

        }
    }

    for (int i=0; i<n; i++){
        printf("\nStudent %d total: %d",i+1,stuTotal[i]);
    }

    int maxDayTotal=dayTotal[0];
    for(int j=1; j<m; j++){
        if(dayTotal[j] > maxDayTotal){
            maxDayTotal = dayTotal[j];
        }
    }

    printf("\n\nHighest collection on Day ");
    int first=1;
    for(int j=0; j<m; j++){
        if(dayTotal[j] == maxDayTotal){
            if(!first){
                printf(" and Day ");
            }
            printf("%d",j+1);
            first = 0;
        }
    }

    int maxStuTotal=stuTotal[0];
    for(int i=1; i<n; i++){
        if(stuTotal[i] > maxStuTotal){
            maxStuTotal = stuTotal[i];
        }
    }

    printf("\nHighest spender: Student ");
    first=1;
    for(int i=0; i<n; i++){
        if(stuTotal[i] == maxStuTotal){
            if(!first){
                printf(" and Student ");
            }
            printf("%d",i+1);
            first = 0;
        }
    }

    return 0;
}

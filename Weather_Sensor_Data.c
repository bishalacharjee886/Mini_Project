#include<stdio.h>
int main(){
    
    int n;

    printf("Enter the number of readings: ");
    scanf("%d", &n);

    int reading[n];

    printf("\nEnter the %d readings:\n\n",n);
    for(int i=0; i<n; i++){
        printf("Day %d: ",i+1);
        scanf("%d", &reading[i]);
    }

    int Positive=0;
    int Negative=0;
    int Zero=0;

    for(int i=0; i<n; i++){
        if(reading[i] > 0){
            Positive += 1;
        }
        else if (reading[i] < 0){
            Negative += 1;
        }
        else{
            Zero += 1;
        }
    }


    printf("\nPositive: %d\nNegative: %d\nZero: %d",Positive,Negative,Zero);

    return 0;
}
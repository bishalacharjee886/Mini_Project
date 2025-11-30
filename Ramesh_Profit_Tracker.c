#include<stdio.h>
int main(){
    
    int n;

    printf("Enter the number of days: ");
    scanf("%d", &n);

    int records[n];

    printf("\nEnter the profit or loss of each day of %d days:\n\n",n);
    for(int i=0; i<n; i++){
        printf("Day %d: ",i+1);
        scanf("%d", &records[i]);
    }

    int Total_Profit=0;
    int Total_Loss=0;

    for(int i=0; i<n; i++){
        if(records[i] > 0){
            Total_Profit += records[i];
        }
        else if (records[i] < 0){
            Total_Loss += (-(records[i]));
        }
    }

    int Net_Balance = Total_Profit - Total_Loss;

    printf("\nTotal Profit: %d\nTotal Loss: %d\nNet Balance: %d",Total_Profit,Total_Loss,Net_Balance);

    return 0;
}
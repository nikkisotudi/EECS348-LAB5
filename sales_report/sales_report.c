#include <stdio.h>

#define MONTHS 12

int main(){

    char *months[12] = {
        "January","February","March","April",
        "May","June","July","August",
        "September","October","November","December"
    };

    double sales[12] = {
        23458.01,40112.00,56011.85,37820.88,
        37904.67,60200.22,72400.31,56210.89,
        67230.84,68233.12,80950.34,95225.22
    };

    printf("Monthly Sales Report for 2024\n");
    printf("Month\t\tSales\n");

    for(int i=0;i<MONTHS;i++){
        printf("%-10s\t$%.2f\n",months[i],sales[i]);
    }


    double min=sales[0];
    double max=sales[0];
    double sum=0;
    int minIndex=0;
    int maxIndex=0;

    for(int i=0;i<MONTHS;i++){

        if(sales[i]<min){
            min=sales[i];
            minIndex=i;
        }

        if(sales[i]>max){
            max=sales[i];
            maxIndex=i;
        }

        sum+=sales[i];
    }

    printf("\nSales Summary Report\n");
    printf("Minimum sales: $%.2f (%s)\n",min,months[minIndex]);
    printf("Maximum sales: $%.2f (%s)\n",max,months[maxIndex]);
    printf("Average sales: $%.2f\n",sum/MONTHS);


    printf("\nSix Month Moving Average\n");

    for(int i=0;i<=6;i++){

        double total=0;

        for(int j=i;j<i+6;j++){
            total+=sales[j];
        }

        printf("%s - %s: $%.2f\n",months[i],months[i+5],total/6);
    }


    double sorted[12];
    char *sortedMonths[12];

    for(int i=0;i<MONTHS;i++){
        sorted[i]=sales[i];
        sortedMonths[i]=months[i];
    }

    for(int i=0;i<MONTHS-1;i++){
        for(int j=0;j<MONTHS-1-i;j++){

            if(sorted[j] < sorted[j+1]){

                double temp=sorted[j];
                sorted[j]=sorted[j+1];
                sorted[j+1]=temp;

                char *mtemp=sortedMonths[j];
                sortedMonths[j]=sortedMonths[j+1];
                sortedMonths[j+1]=mtemp;
            }
        }
    }

    printf("\nSales Report (Highest to Lowest)\n");
    printf("Month\t\tSales\n");

    for(int i=0;i<MONTHS;i++){
        printf("%-10s\t$%.2f\n",sortedMonths[i],sorted[i]);
    }

    return 0;
}
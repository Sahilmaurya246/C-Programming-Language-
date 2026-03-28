

// Convert days into years, months, and days.

#include<stdio.h>
int main(){
    int year,month,day,total_day;
    printf("Enter the Total day : ");
    scanf("%d",&total_day);

    year=total_day/365;
    int remaining_day=total_day%365;
    month=remaining_day/12;
    day=remaining_day%30;

    printf("Year=%d\nMonth=%d\nDays=%d",year,month,day);

    return 0;
}
#include"stdio.h"
 struct time{
    int hour;
    int min;
    int sec;
 };

 struct time add(struct time t1,struct time t2){
    struct time res;
    res.hour = t1.hour + t2.hour;
    res.min = t1.min + t2.min + (res.sec/60);
    res.sec = t1.sec + t2.sec + (res.min/60);
    res.sec %=60;
    res.min %=60;
    return res;

 }

 int main(){
    struct time time1 , time2 , totalTime,time;
    printf("Enter first hours : ");
    scanf("%d", &time1.hour);
    printf("Enter first minutes: ");
    scanf("%d", &time1.min);
    printf("Enter first seconds : ");
    scanf("%d", &time1.sec);

    printf("Enter 2nd hour: ");
    scanf("%d", &time2.hour);
    printf("Enter 2nd minutes : ");
    scanf("%d", &time2.min);
    printf("Enter 2nd seconds : ");
    scanf("%d", &time2.sec);
    totalTime = add(time1, time2);
    printf("The total time is: %d hours, %d minutes, %d seconds.\n", totalTime.hour, totalTime.min, totalTime.sec);

 }
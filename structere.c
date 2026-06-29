#include <stdio.h>

struct Time {
    int hours;
    int minutes;
    int seconds;
};

struct Time addTime(struct Time t1, struct Time t2) {
    struct Time result;
    result.seconds = t1.seconds + t2.seconds;
    result.minutes = t1.minutes + t2.minutes + (result.seconds / 60);
    result.hours = t1.hours + t2.hours + (result.minutes / 60);
    result.seconds %= 60;
    result.minutes %= 60;
    return result;
}

int main() {
    struct Time time1, time2, totalTime;

    printf("Enter hours for first time: ");
    scanf("%d", &time1.hours);
    printf("Enter minutes for first time: ");
    scanf("%d", &time1.minutes);
    printf("Enter seconds for first time: ");
    scanf("%d", &time1.seconds);

    printf("Enter hours for second time: ");
    scanf("%d", &time2.hours);
    printf("Enter minutes for second time: ");
    scanf("%d", &time2.minutes);
    printf("Enter seconds for second time: ");
    scanf("%d", &time2.seconds);

    totalTime = addTime(time1, time2);

    printf("The total time is: %d hours, %d minutes, and %d seconds.\n", totalTime.hours, totalTime.minutes, totalTime.seconds);

    return 0;
}
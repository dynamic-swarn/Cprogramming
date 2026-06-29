#include"stdio.h"
#include"stdlib.h"
struct queue{
    int data;
    struct queu *ad;
};
struct queue *r=0,*f=0,*q;
void pu
#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
typedef struct student{
    int rollno;
    char name[50];
    float percent;
    struct student *next;
}sll;

void addNode(sll **);
void showNode(sll *);

#include"header.h"
void showNode(sll *ptr)
{
    if(ptr==0)
    {
        printf("NO RECORDS FOUND\n");
        return;
    }
    printf("--------------------------------------------------\n");
    printf("RollNo Name Percentage\n");
    printf("--------------------------------------------------\n");
    while(ptr)
    {
        printf("%d %s %.2f\n",ptr->rollno,ptr->name,ptr->percent);
        ptr=ptr->next;
    }
    printf("--------------------------------------------------\n");
}
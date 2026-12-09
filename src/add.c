#include"header.h"

void addNode(sll **ptr)
{
    sll *new,*car=*ptr;
    int r=1;
    new=malloc(sizeof(sll));
    if(new==NULL)
    {
        printf("node not created\n");
        return;
    }
    while(car!=NULL)
    {
        if(car->rollno==r)
        {
            r++;
            car=*ptr;
        }
        else{
            car=car->next;
        }
    }
    new->rollno=r;
    car=*ptr;
    printf("Enter name and percentage:\n");
    scanf("%s %f",new->name,&new->percent);
    if(new->percent>100.00 || new->percent<0.00)
    {
        printf("ERROR: Percentage should be between 0 to 100\n");
        free(new);
        return;
    }
    new->next=NULL;
    if(*ptr==0)
    {
        new->next=0;
        *ptr=new;
    }
    else{
        while(car->next!=0)
        {
            car=car->next;
        }
        car->next=new;
    }
    
    
}
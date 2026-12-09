#include"header.h"

int main()
{
    sll *head=0;
    char ch;
    while(1)
    {
        printf("******** STUDENT RECORD MENU ********\n");
        printf("\n");
        printf("a/A : Add new record\n"
        "d/D : Delete a record\n"
        "s/S : Show the list\nm/M : Modify a record\nv/V : Save records\ne/E : Exit\n"
        "t/T : Sort the list\nl/L : Delete all records\nr/R : reverse the list\n");
        printf("\nEnter your choice:\n");
        scanf(" %c",&ch);
        ch=tolower(ch);
        switch(ch){
            case 'a': addNode(&head);break;
            case 's': showNode(head);break;
            case 'e': exit(0);
            default: printf("Invalid choice, try again\n");
        }
    }

}
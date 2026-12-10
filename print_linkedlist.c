#include"header.h"

void print_linkedlist(f_list *head)
{
    printf("head -> ");
    if(head == NULL)
    {
        printf("NULL");
    }
    else
    {
        while(head != NULL)
        {
            printf("%s ", head -> file_name);
            head = head -> link;
        }
    }
    printf("\n");
}
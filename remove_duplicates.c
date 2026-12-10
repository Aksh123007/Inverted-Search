#include"header.h"

void remove_duplicates(f_list **head)
{
    f_list *temp = *head;
    while(temp != NULL)
    {
        f_list *prev = temp;
        f_list *current = temp -> link;
        while(current != NULL)
        {
            if(strcmp(temp -> file_name, current -> file_name) == 0)
            {
                    prev -> link = current -> link;
                    free(current);
                    current = prev -> link;
            }
            else
            {
                prev = current;
                current = current -> link;
            }
        }
        temp = temp -> link;
    }
}
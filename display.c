#include"header.h"

void display_database(hash_t *arr)
{
    int i = 0;
    for (i = 0; i < 27; i++)
    {
        if(arr[i].hash_link != NULL)
        {
            main_node *temp = arr[i].hash_link;
            while(temp != NULL)
            {
                printf("[%d] [%s] %d file/s :", i,temp->word, temp->file_count);
                sub_node *sub_temp = temp->main_sub_link;
                while(sub_temp != NULL)
                {
                    printf("File : %s %d times ", sub_temp->file_name,sub_temp->word_count);
                    sub_temp = sub_temp->sub_link;
                }
                temp = temp->main_link;
                printf("\n");
            }
        }
    }
}
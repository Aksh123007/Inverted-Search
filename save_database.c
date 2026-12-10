#include"header.h"

int save_database(hash_t *arr, char *file_name)
{
    FILE *fptr = fopen(file_name, "w");
    if(fptr == NULL)
    {
        perror("Error");
        return FAILURE;
    }
    int i = 0;
    for (i = 0; i < 27; i++)
    {
        if(arr[i].hash_link != NULL)
        {
            main_node *temp = arr[i].hash_link;
            while(temp != NULL)
            {
                fprintf(fptr,"#%d;%s;%d", i,temp->word, temp->file_count);
                sub_node *sub_temp = temp->main_sub_link;
                while(sub_temp != NULL)
                {
                    fprintf(fptr,";%s;%d", sub_temp->file_name,sub_temp->word_count);
                    sub_temp = sub_temp->sub_link;
                }
                fprintf(fptr,"#\n");
                temp = temp->main_link;
            }
        }
    }
    if(ferror(fptr))
    {
        printf("Error : writing in o file failed\n");
        fclose(fptr);
        return FAILURE;
    }
    fclose(fptr);
    return SUCCESS;
}
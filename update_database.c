#include "header.h"

int update_database(hash_t *arr, char *file_name)
{
    int index, file_count, word_count;
    char word[100];
    char filename[100];
    char ch;

    FILE *fptr = fopen(file_name, "r");
    if(fptr == NULL)
    {
        return FAILURE;
    }

    while(fscanf(fptr, " #%d;%99[^;];%d;", &index, word, &file_count) == 3)
    {
        if(index < 0 || index >= 27)
        {
            fclose(fptr);
            return FAILURE;
        }
        main_node *main_new = malloc(sizeof(main_node));
        
        if(main_new == NULL)
        {
            fclose(fptr);
            return FAILURE;
        }
        strcpy(main_new->word, word);
        main_new->file_count = file_count;
        main_new->main_link = NULL;
        main_new->main_sub_link = NULL;
        
        sub_node *sub_prev = NULL;

        while(fscanf(fptr, "%99[^;];%d",filename, &word_count) == 2)
        {
            sub_node *sub_new = malloc(sizeof(sub_node));
            if(sub_new == NULL)
            {
                fclose(fptr);
                return FAILURE;
            }

            strcpy(sub_new->file_name, filename);
            sub_new->word_count = word_count;
            sub_new->sub_link = NULL;

            if(main_new->main_sub_link == NULL)
            {
                main_new->main_sub_link = sub_new;
            }
            else
            {
                sub_prev->sub_link = sub_new;   
            }
            sub_prev = sub_new;

            if(fscanf(fptr, "%c", &ch) != 1)
            {
                fclose(fptr);
                return FAILURE;
            }

            if(ch == '#')
            {
                break;
            }
            if(ch != ';')
            {
                fclose(fptr);
                return FAILURE;
            }
        }

        if(arr[index].hash_link == NULL)
        {
            arr[index].hash_link = main_new;
        }
        else
        {
            main_node *temp = arr[index].hash_link;
            while(temp->main_link != NULL)
            {
                temp = temp -> main_link;
            }
            temp->main_link = main_new;
        }
        fscanf(fptr, "%*[\n]");
    }
    fclose(fptr);
    return SUCCESS;
}


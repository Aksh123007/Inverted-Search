#include"header.h"

int search_database(hash_t *arr, char *search_word)
{
    int index;
    if(isalpha((unsigned char)search_word[0]))
    {
        index = tolower((unsigned char)search_word[0]) - 'a';
    }
    else
    {
        index = 26;
    }
    main_node *temp = arr[index].hash_link;
    while(temp != NULL)
    {
        if(strcmp(temp->word, search_word) == 0)
        {
            printf("String %s is present in %d file(s)\n", search_word, temp -> file_count);
            sub_node *sub_temp = temp ->main_sub_link;
            while(sub_temp != NULL)
            {
                printf("In File : %s %d time(s)", sub_temp->file_name, sub_temp->word_count);
                sub_temp = sub_temp->sub_link;
            }
            printf("\n");
            return SUCCESS;
        }
        temp = temp->main_link;
    }
    return FAILURE;
}
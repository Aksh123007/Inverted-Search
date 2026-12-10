#include"header.h"

int create_database(hash_t *arr, f_list *head)
{
    char buffer[100];
    int index;
    
    while(head != NULL)
    {
        FILE *fptr = fopen(head -> file_name, "r");
        if(fptr == NULL)
        {
            perror("ERROR ");
            return FAILURE;
        }
        while(fscanf(fptr, "%99s", buffer) == 1)
        {
            if(isalpha((unsigned char)buffer[0]))
            {
                index = tolower((unsigned char)buffer[0]) - 'a';
            }
            else
            {
                index = 26;
            }
            if(arr[index].hash_link == NULL)
            {
                //CREATE MAIN NODE
                main_node *main_new = malloc(sizeof(main_node));
                if(main_new == NULL)
                {
                    perror("ERROR ");
                    fclose(fptr);
                    return FAILURE;
                }
                //CREATE SUBNODE!
                sub_node *sub_new = malloc(sizeof(sub_node));
                if(sub_new == NULL)
                {
                    perror("ERROR ");
                    fclose(fptr);
                    free(main_new);
                    return FAILURE;
                }
                //MAIN NODE INITIALIZATION
                strcpy(main_new->word, buffer);
                main_new->file_count = 1;
                main_new->main_link = NULL;
                main_new->main_sub_link = sub_new;
                
                //SUB NODE INITIALIZATION
                
                strcpy(sub_new->file_name, head -> file_name);
                sub_new -> word_count = 1;
                sub_new->sub_link = NULL;
                
                //LINK NODE TO HASH TABLE LINKING!
                arr[index].hash_link = main_new;
            }
            else
            {
                main_node *temp = arr[index].hash_link;
                main_node *prev = NULL;
                while(temp != NULL)
                {
                    if(strcmp(temp->word, buffer) == 0)
                    {
                        break;
                    }
                    prev = temp;
                    temp = temp->main_link;
                }
                if(temp != NULL)
                {
                    sub_node *sub_temp = temp -> main_sub_link;
                    sub_node *sub_prev = NULL;
                    while(sub_temp != NULL)
                    {
                        if(strcmp(sub_temp->file_name, head->file_name) == 0)
                        {
                            sub_temp -> word_count++;
                            break;
                        }
                        sub_prev = sub_temp;
                        sub_temp = sub_temp -> sub_link;
                    }   
                    if(sub_temp == NULL)
                    {
                        sub_node *sub_new = malloc(sizeof(sub_node));
                        
                        if(sub_new == NULL)
                        {
                            perror("ERROR ");
                            fclose(fptr);
                            return FAILURE;
                        }
                        
                        strcpy(sub_new->file_name, head->file_name);
                        sub_new->word_count = 1;
                        sub_new->sub_link = NULL;
                        
                        sub_prev->sub_link = sub_new;
                        temp->file_count++;
                    }
                }
                else
                {
                    //IF SEARCH WORD IN BUFFER IS NOT FOUND IN MAIN LINK
                    
                    main_node *main_new = malloc(sizeof(main_node));
                    if(main_new == NULL)
                    {
                        perror("ERROR ");
                        fclose(fptr);
                        return FAILURE;
                    }
                    //CREATE SUBNODE!
                    sub_node *sub_new = malloc(sizeof(sub_node));
                    if(sub_new == NULL)
                    {
                        perror("ERROR ");
                        fclose(fptr);
                        free(main_new);
                        return FAILURE;
                    }
                    strcpy(main_new->word, buffer);
                    main_new->file_count = 1;
                    main_new->main_link = NULL;
                    main_new->main_sub_link = sub_new;
                    
                    //SUB NODE INITIALIZATION
                    strcpy(sub_new->file_name, head -> file_name);
                    sub_new -> word_count = 1;
                    sub_new->sub_link = NULL;
                    
                    prev->main_link = main_new;
                }
            }
        }
        fclose(fptr);
        head = head -> link;
    }
    return SUCCESS;
}
    
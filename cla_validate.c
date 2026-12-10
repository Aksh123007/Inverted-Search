#include"header.h"

int validate(int argc, char **argv, f_list **head)
{
    if(argc < 2)
    {
        printf("Error : Number of arguments not matching\n");
        return FAILURE;
    }
    /*CHECK IF FILE IS PRESENT AND IS NO EMPTY AND HAS A VALID EXTENSION*/
    int i;
    for(i = 1; argv[i] != NULL; i++)
    {
        int len =  strlen(argv[i]);
        if(len < 4 || strcmp(argv[i] + len - 4, ".txt") != 0)
        {
            printf("Error : Enter text files(.txt) files only\n");
            return FAILURE;
        }

        FILE *fp = fopen(argv[i], "r");
        if(fp != NULL)
        {
            if(fgetc(fp) == EOF)
            {
                printf("Error : File Empty\n");
                fclose(fp);
                return FAILURE;
            }
            else
            {
                f_list *new = malloc(sizeof(f_list));
                if(new == NULL)
                {
                    printf("Error creating the f_list\n");
                    fclose(fp);
                    return FAILURE;
                }
                strcpy(new -> file_name, argv[i]);
                new -> link = NULL;
                
                if(*head == NULL)
                {
                    (*head) = new;
                }
                else
                {
                    f_list *temp = *head;
                    while(temp -> link != NULL)
                    {
                        temp = temp -> link;
                    }
                    temp -> link = new;
                }
            }
        }
        else
        {
            printf("Error : File not present\n");
            return FAILURE;
        }
        fclose(fp);
    }
    return SUCCESS;
}
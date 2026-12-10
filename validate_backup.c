#include"header.h"

int validate_backupfile(char *file_name)
{
    int len =  strlen(file_name);
    if(len < 4 || strcmp(file_name + len - 4, ".txt") != 0)
    {
        printf("Error : Enter (.txt) files only\n");
        return FAILURE;
    }
    FILE *fptr = fopen(file_name, "r");
    if(fptr == NULL)
    {
        return FAILURE;
    }  

    if(fgetc(fptr) == EOF)
    {
        printf("Error : File is empty\n");
        fclose(fptr);
        return FAILURE;
    }

    fclose(fptr);
    return SUCCESS;
}
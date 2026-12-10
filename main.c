#include"header.h"

int main(int argc, char *argv[])
{
    f_list *head = NULL;
    char file_name[100];
    char update_file_name[100];
    char search_word[100];
    hash_t arr[27];
    int i, flag;
    for(i = 0; i < 27; i++)
    {
        arr[i].index = i;
        arr[i].hash_link = NULL;
    }

    if(validate(argc, argv, &head) == SUCCESS)
    {
        printf("Validation Compleated Successfully\n");
        remove_duplicates(&head);
        print_linkedlist(head);
    }       
    else
    {
        printf("Usage: ./a.out <file1.txt> <file2.txt> ...\n");
        return 0;
    }
    int choice = 0;
    while(choice != 6)
    {
        printf("--------------------------\n");
        printf("            MENU          \n");
        printf("---------------------------\n");
        printf("1. Create Database\n");
        printf("2. Display Database\n");
        printf("3. Update Database\n");
        printf("4. Search\n");
        printf("5. Save Database\n");
        printf("6. Exit\n");
        printf("---------------------------\n");
        printf("Enter your choice : ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1://CREATE
                flag = 0;
                for(i = 0; i < 27; i++)
                {
                    if(arr[i].hash_link != NULL)
                    {
                        flag = 1;
                        break;
                    }
                }
                if(flag)
                {
                    printf("Database already exists! Cannot create again.\n");
                }
                else if(create_database(arr, head) == SUCCESS)
                {
                    printf("DATA BASE CREATED SUCCESSFULLY\n\n");
                }
                else
                {
                    printf("Error : Database not created\n\n");
                }
                break;

            case 2://DISPLAY
                flag = 0;

                for(i = 0; i < 27; i++)
                {
                    if(arr[i].hash_link != NULL)
                    {
                        flag = 1;
                        break;
                    }
                }
                if(flag == 1)
                {
                    display_database(arr);
                    printf("Database displayed successfully\n\n");
                }
                else
                {
                    printf("Database Empty\n\n");
                }
                break;
                
            case 3://UPDATE    
                flag = 0;
                for(i = 0; i < 27; i++)
                {
                    if(arr[i].hash_link != NULL)
                    {
                        flag = 1;
                        break;
                    }
                }
                
                if(flag == 1)
                {
                    printf("Database already contains data!\n");
                    printf("Please restart the program to update database.\n\n");
                    break;
                }
                do
                {
                    printf("Enter the backup file required to update database : ");
                    scanf("%99s", update_file_name);
                    
                }while(validate_backupfile(update_file_name) == FAILURE);
                
                if(update_database(arr, update_file_name) == SUCCESS)
                {
                    printf("DATABASE UPDATED SUCCESSFULLY\n\n");
                }
                else
                {
                    printf("Error : Database not Updated\n\n");
                }
                break;
            
            case 4://SEARCH
                flag = 0;

                for(i = 0; i < 27; i++)
                {
                    if(arr[i].hash_link != NULL)
                    {
                        flag = 1;
                        break;
                    }
                }
                if(flag == 1)
                {
                    printf("Enter the word you want to search : ");
                    scanf("%99s",search_word);
                    if(search_database(arr, search_word) == FAILURE)
                    {
                        printf("String %s is not present in the database\n\n", search_word);
                    }
                }
                else
                {
                    printf("Database Empty, CREATE DATABASE TO SEARCH! \n\n");
                }
                break;

            case 5://SAVE
                flag = 0;
                for(i = 0; i < 27; i++)
                {
                    if(arr[i].hash_link != NULL)
                    {
                        flag = 1;
                        break;
                    }
                }
                if(flag == 1)
                {
                    printf("Enter the backup file name to save database: ");
                    scanf("%99s", file_name);
                
                    if(save_database(arr, file_name) == SUCCESS)
                    {
                        printf("Database saved successfully\n\n");
                    }
                    else
                    {
                        printf("Error: Failed to save database\n\n");
                    }
                }
                else
                {
                    printf("Database Empty, CREATE DATABASE TO SAVE IT!\n\n");
                }
                break;

            case 6:
            printf("Exiting\n");
            return 0;
            
            default :
                printf("Invalid Choice\n");
                break;
        }
    }
    return SUCCESS;
}
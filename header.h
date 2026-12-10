#ifndef HEADER_H
#define HEADER_H

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
 
#define SUCCESS 1
#define FAILURE 0
 
typedef struct sub_n
{
    char file_name[100];
    int word_count;
    struct sub_n *sub_link;
}sub_node;

typedef struct main_n
{
    char word[100];
    int file_count;
    struct main_n *main_link;
    sub_node *main_sub_link;

}main_node;

typedef struct HT
{
    int index;
    main_node *hash_link;
}hash_t;

typedef struct file_list
{
    char file_name[100];
    struct file_list *link;
}f_list;


int validate(int argc, char **argv, f_list **head);

void print_linkedlist(f_list *head);

void remove_duplicates(f_list **head);

int create_database(hash_t *arr, f_list *head);

void display_database(hash_t *arr);

int validate_backupfile(char *file_name);

int save_database(hash_t *arr, char *file_name);

int search_database(hash_t *arr, char *search_word);

int update_database(hash_t *arr, char *file_name);

#endif

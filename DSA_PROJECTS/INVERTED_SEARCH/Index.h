#ifndef INDEX
#define INDEX

#define SUCCESS 0
#define FAILURE -1

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
#include <stdio_ext.h>

typedef struct file_name
{
    char file_name[20];
    struct file_name *link;
}file_list;

typedef struct Sub
{
    int word_count;
    char filename[20];
    struct Sub *next_sub;
}Sub_list;

typedef struct Main
{
    int file_count;
    char word[20];
    Sub_list *sub_link;
    struct Main *main_link;
}Main_list;

typedef struct hasttable
{
    int index;
    Main_list *next_main;
}Hash;


int read_validation(int argc, char *argv[], file_list **files);
int insert_at_last(file_list **files, char *filename);
int print_file(file_list *head);
int Create_database(Hash *h_table, file_list **head);
int insert_word_database(Hash *HT, file_list *head, int index, char *word);
int Display(Hash *HT);
int Search_Data(Hash *HT);
int Save_Database(Hash *HT);
int Update_Database(Hash *HT, file_list **f_head, file_list **head);
int comare_lists(file_list **head, char *filename);
int delete_files(file_list **head);
int check_database(Hash *HT);

#endif
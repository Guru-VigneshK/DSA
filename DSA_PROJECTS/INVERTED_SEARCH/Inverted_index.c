#include "Index.h"

int read_validation(int argc, char *argv[], file_list **files)
{
    for(int i = 1; i < argc; i++)
    {
        if(strchr(argv[i], '.') == NULL)
        {
            printf("File name %s doesn't contain extention\n", argv[i]);
            continue;
        }
        
        char *ext = strstr(argv[i], ".txt");
        if(ext == NULL || strcmp(ext, ".txt"))
        {
            printf("The File can be only a text file\n");
            continue;
        }

        FILE *fptr = NULL;
        fptr = fopen(argv[i], "r");
        if(fptr == NULL)
        {
            printf("%s File doesn't Exist\n", argv[i]);
            continue;
        }
        else if(fgetc(fptr) == EOF)
        {
            printf("%s File is empty\n", argv[i]);
            continue;
        }

        if(insert_at_last(files, argv[i]) == SUCCESS)
        {
            printf("%s File saved SUCCESSFULLY\n", argv[i]);
        }
        else
        {
            printf("Duplicate file : %s\n", argv[i]);
        }
    }
    return SUCCESS;
}

int insert_at_last(file_list **head, char *filename)
{
    if(*head)
    {
        file_list *temp = *head;
        while(temp)
        {
            if(strcmp(temp -> file_name, filename) == 0)
                return FAILURE;
            temp = temp -> link;
        }
    }

    file_list *new = malloc(sizeof(file_list));
    strcpy((new -> file_name), filename);
    new -> link = NULL;
    if(*head == NULL)
    {
        *head = new;
        return SUCCESS;
    }

    file_list *temp = *head;
    while(temp -> link != NULL)
    {
        temp = temp -> link;
    }
    temp -> link = new;
    return SUCCESS;
}

int print_file(file_list *head)
{
    if(head == NULL)
    {
        printf("No Valid Files\n");
        return SUCCESS;
    }

    while(head)
    {
        printf("-> %s\n", head -> file_name);
        head = head -> link;
    }
    return SUCCESS;
}

int insert_word_database(Hash *HT, file_list *head, int index, char *word)
{
    if(HT[index].next_main == NULL)
    {
        Main_list *new_main = malloc(sizeof(Main_list));
        HT[index].next_main = new_main;

        new_main -> file_count = 1;
        strcpy(new_main -> word , word);
        new_main -> main_link = NULL;
                
        Sub_list *new_sub = malloc(sizeof(Sub_list));
        new_main -> sub_link = new_sub;

        new_sub -> word_count = 1;
        strcpy(new_sub -> filename, head -> file_name);
        new_sub -> next_sub = NULL;
        return SUCCESS;
    }
    
    Main_list *temp = (HT[index].next_main), *prev = NULL;
    while(temp)
    {
        prev = temp;
        if(strcmp(temp -> word, word) == 0)
        {
            Sub_list *s_temp = temp -> sub_link, *s_prev = NULL;
            while(s_temp)
            {
                s_prev = s_temp;
                if(strcmp(s_temp -> filename, head -> file_name) == 0)
                {
                    (s_temp -> word_count)++;
                    return SUCCESS;
                }
                s_temp = s_temp -> next_sub;
            }
                Sub_list *new_sub = malloc(sizeof(Sub_list));
                s_prev -> next_sub = new_sub;

                new_sub -> word_count = 1;
                strcpy(new_sub -> filename, head -> file_name);
                new_sub -> next_sub = NULL;

                (temp -> file_count)++;
                return SUCCESS;
        }
        temp = temp -> main_link;
    }
    Main_list *new_main = malloc(sizeof(Main_list));
    prev -> main_link = new_main;

    new_main -> file_count = 1;
    strcpy(new_main -> word , word);
    new_main -> main_link = NULL;
                
    Sub_list *new_sub = malloc(sizeof(Sub_list));
    new_main -> sub_link = new_sub;

    new_sub -> word_count = 1;
    strcpy(new_sub -> filename, head -> file_name);
    new_sub -> next_sub = NULL;
    return SUCCESS;
}

int comare_lists(file_list **head, char *filename)
{
    file_list *temp = *head;

    if(*head == NULL)
        return SUCCESS;
    if(strcmp(temp -> file_name, filename) == 0)
    {
        *head = (*head) -> link;
        free(temp);
        return SUCCESS;
    }
    while(temp -> link)
    {
        /*If data is found delete the node*/
        if(strcmp((temp -> link) -> file_name, filename) == 0)
        {
            file_list *temp1 = temp -> link;
            temp -> link = temp1 -> link;
            free(temp1);
            return SUCCESS;
        }
        /*Traverse through the list*/
        temp = temp -> link;
    }
}

int delete_files(file_list **head)
{
    file_list *temp = *head;

    while(*head)
    {
        (*head) = (*head) -> link;
        free(temp);
    }
    return SUCCESS;
}

int check_database(Hash *HT)
{
    for(int i = 0; i < 28; i++)
    {
        if(HT[i].next_main)
        {
            return SUCCESS;
        }
    }
    return FAILURE;
}
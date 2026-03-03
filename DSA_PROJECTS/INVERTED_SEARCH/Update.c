#include "Index.h"

int Update_Database(Hash *HT, file_list **f_head, file_list **head)
{
    if(*head == NULL || *f_head)
    {
        printf("Info : Can not update database\n");
        return FAILURE;
    }
    char file_name[20];
    printf("Enter the file name : ");
    scanf("%s", file_name);

    char *ext = strstr(file_name, ".txt");
    if(ext == NULL || strcmp(ext, ".txt"))
    {
        printf("Info : Invalid file format\n");
        return FAILURE;    
    }

    FILE *fptr = NULL;
    fptr = fopen(file_name, "r");
    if(fptr == NULL)
    {
        printf("Info : File is not available\n");
        return FAILURE;
    }

    char ch = 0;
    fscanf(fptr, "%c", &ch);
    if(ch != '#')
    {
        printf("Info : Not a backup file\n");
        return FAILURE;
    }

    file_list *new = malloc(sizeof(file_list));
    new -> link = NULL;
    strcpy(new -> file_name, file_name);
    if(*f_head)
    {
        file_list *temp = *f_head;
        printf("%s --> %s", temp -> file_name, file_name);
        if(strcmp(temp -> file_name, file_name) == 0)
        {
            printf("Info : File is already updated\n");
            return FAILURE;
        }
        while(temp -> link)
        {
            if(strcmp(temp -> file_name, file_name) == 0)
            {
                printf("Info : File is already updated\n");
                return FAILURE;
            }
            temp = temp -> link;
        }
        temp -> link = new;
    }
    else
    {
        *f_head = new;
    }
    int index = -1;
    while(ch != EOF)
    {
        fscanf(fptr, "%d;", &index);
        Main_list *main_temp = HT[index].next_main;
        Main_list *new = malloc(sizeof(Main_list));
        
        fscanf(fptr, "%[^;];", new -> word);
        fscanf(fptr, "%d;", &(new -> file_count));
        if(main_temp == NULL)
            HT[index].next_main = new;

        else
        {
            while(main_temp -> main_link)
            {
                main_temp = main_temp -> main_link;
            }
            main_temp -> main_link = new;
        }
            
        Sub_list *new_sub = malloc(sizeof(Sub_list)), *temp;
        new_sub -> next_sub = NULL;
        temp = new -> sub_link = new_sub;

        for(int i = 1; i < new -> file_count; i++)
        {
            Sub_list *new = malloc(sizeof(Sub_list));
            new -> next_sub = NULL;
            temp -> next_sub = new;
            temp = new;
        }
        temp = new -> sub_link;
        
        while(temp)
        {
            fscanf(fptr, "%[^;];", temp -> filename);
            fscanf(fptr, "%d;", &(temp -> word_count));
            
            comare_lists(head, temp -> filename);
            temp = temp -> next_sub;
        }
        fscanf(fptr, "#\n");
        ch = fgetc(fptr);
    }
    printf("Info : Updated Successfully\n");
    return SUCCESS;
}

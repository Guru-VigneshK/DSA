#include "Index.h"

int Save_Database(Hash *HT)
{
    if(check_database(HT) == FAILURE)
    {
        printf("Info : Database is Empty\n");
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
    fptr = fopen(file_name, "w");
    for(int i = 0; i < 28; i++)
    {
        if(HT[i].next_main)
        {
            Main_list *temp = HT[i].next_main;
            while(temp)
            {
                fprintf(fptr, "#%d;", i);
                fprintf(fptr, "%s;%d;",temp -> word, temp -> file_count);
                Sub_list *sub = temp -> sub_link;
                while(sub)
                {
                    fprintf(fptr, "%s;%d;", sub -> filename, sub -> word_count);
                    sub = sub -> next_sub;
                }
                temp = temp -> main_link;
                fprintf(fptr, "#\n");
            }
        }
    }
    fclose(fptr);
}
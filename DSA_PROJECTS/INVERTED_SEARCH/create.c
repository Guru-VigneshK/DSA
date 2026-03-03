#include "Index.h"

int Create_database(Hash *HT, file_list **head)
{
    if(*head == NULL)
    {
        printf("Info : No new files to create\n");
        return FAILURE;
    }
    while(*head != NULL)
    {
        printf("Creating database for %s file\n", (*head) -> file_name);
        FILE *fptr = NULL;
        fptr = fopen((*head) -> file_name, "r");
        char word[50];
        while(fscanf(fptr, "%s", word) >= 0)
        {
            int index = 0;
            if(isalpha(word[0]))
                index = ((word[0] & (~32)) - 'A');

            else if(isdigit(word[0]))
                index = 26;

            else
                index = 27;
            
            insert_word_database(HT, *head, index, word);
        }
        *head = (*head) -> link;
    }
    printf("Info : DataBase is Created\n");
    delete_files(head);
    return SUCCESS;
}
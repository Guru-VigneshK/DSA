#include "Index.h"

int Search_Data(Hash *HT)
{
    if(check_database(HT) == FAILURE)
    {
        printf("Info : Database is Empty\n");
        return FAILURE;    
    }
    char word[20];
    printf("Enter the word to search : ");
    scanf("%s", word);
    int index = -1;
    if(isalpha(word[0]))
        index = ((word[0] & (~32)) - 'A');

    else if(isdigit(word[0]))
        index = 26;

    else
        index = 27;

        Main_list *temp = HT[index].next_main;
    while(temp)
    {
        if(strcmp(temp -> word, word) == 0)
        {
            printf("%s word is present in %d file(s)\n", word, temp -> file_count);
            Sub_list *sub = temp -> sub_link;
            while(sub)
            {
                printf("In file : %s  %dtime(s)\n", sub -> filename, sub -> word_count);
                sub = sub -> next_sub;
            }
            return SUCCESS;
        }
        temp = temp -> main_link;
    }

    printf("Info : Enterd word not found\n");
    return FAILURE;
}
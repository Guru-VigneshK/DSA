#include "Index.h"

int Display(Hash *HT)
{
    if(check_database(HT) == FAILURE)
    {
        printf("cInfo : Database is Empty\n");
        return FAILURE;    
    }
    for(int i = 0; i < 28; i++)
    {
        if(HT[i].next_main)
        {
            printf("[%d]\t", i);
            Main_list *temp = HT[i].next_main;
            while(temp)
            {
                printf("[%s]\t%d.file(s) : File : ",temp -> word, temp -> file_count);
                Sub_list *sub = temp -> sub_link;
                while(sub)
                {
                    printf("%s : %dtime(s)\t", sub -> filename, sub -> word_count);
                    sub = sub -> next_sub;
                }
                printf("\n\t");
                temp = temp -> main_link;
            }
            printf("\n");
        }
    }
}
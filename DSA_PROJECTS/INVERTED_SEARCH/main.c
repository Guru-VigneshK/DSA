/*INVERTED SEARCH - Inverted index search implementation
  NAME : GURU VIGNESH K
  Description : Using Hashtable creating a database to store the keywords
                and Search using the keyword, Displaying occurances,
                Updating the database.
*/
#include "Index.h"

int main(int argc, char *argv[])
{
    if(argc < 2)
    {
        printf("Info : Insufficient Arguments\n");
        return FAILURE;
    }

    file_list *head = NULL;
    file_list *f_head = NULL;
    if(read_validation(argc, argv, &head) == SUCCESS)
    {
        Hash h_table[28];
        for(int i = 0; i < 28; i++)
        {
            h_table[i].index = i;
            h_table[i].next_main = NULL;
        }

        int option;
        do{
            printf("Menu :\n1.Create DataBase\n2.Display\n3.Search Data\n4.Save Database\n5.Update Database\n6.Exit\n");
            __fpurge(stdin);
            scanf("%d", &option);
            switch(option)
            {
                case 1:
                    Create_database(h_table, &head);
                    break;
                case 2:
                    Display(h_table);
                    break;
                case 3:
                    Search_Data(h_table);
                    break;
                case 4:
                    Save_Database(h_table);
                    break;
                case 5:
                    Update_Database(h_table, &f_head, &head);
                    break;
                case 6:
                    break;
                default:
                    printf("Info : Invalid option\n");
            }
        }while(option != 6);
    }
    else
    {
        printf("Info : Read and validation is Failed\n");
        return FAILURE;
    }
    return SUCCESS;
}
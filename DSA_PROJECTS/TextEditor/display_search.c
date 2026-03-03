#include "display_search.h"

void displayText(TextEditor *editor)
{
    if ((editor->head) == NULL)
    {
        printf("Nothing to print\n");
        return;
    }
    Node *temp = editor->head;

    // printf("%d %d\n", editor -> cursorLine, editor -> cursorPos);
    while (temp)
    {
        //if (temp->line)
        {
            if (temp == editor->cursor)
            {
                int i = 0, flag = 1;
                if (temp->line)
                while (temp->line[i])
                {
                    if (i == editor->cursorPos)
                    {
                        flag = 0;
                        printf("\x1b[34m"
                               "|"
                               "\x1b[0m");
                    }
                    printf("%c", temp->line[i]);
                    i++;
                }
                if (flag)
                    printf("\x1b[34m"
                           "|"
                           "\x1b[0m");
            }
            else
                printf("%s", temp->line);
            printf("\n");
        }
        temp = temp->next;
    }
}
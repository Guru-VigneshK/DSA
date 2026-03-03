#include "file_ops.h"

void insertlast(TextEditor *editor, char *text)
{
    Node *new = malloc(sizeof(Node));
    new->line = malloc(strlen(text));
    strcpy(new->line, text);
    new->prev = new->next = NULL;

    if ((editor->head) == NULL)
    {
        editor->head = editor->tail = new;
        return;
    }
    (editor->tail)->next = new;
    new->prev = editor->tail;
    editor->tail = new;
}

void openFile(TextEditor *editor, const char *filename)
{
    FILE *fptr = fopen(filename, "r");

    if (fptr == NULL)
    {
        perror("file open\n");
    }
    char buff[50];
    int ret;
    do
    {
        /* code */
        ret = fscanf(fptr, "%[^\n] ", buff);
        // printf("%s\n", buff);
        if (ret != EOF)
            insertlast(editor, buff);
    } while (ret != EOF);
    editor->cursor = editor->head;
}
void saveFile(TextEditor *editor, const char *filename)
{
    FILE *fptr = fopen(filename, "w");
    if (fptr == NULL)
    {
        perror("file close\n");
    }

    Node *temp = editor->head;
    while (temp)
    {
        if (temp->line)
            fprintf(fptr, "%s\n", temp->line);
        temp = temp->next;
    }
    printf("Saved To file\n");
}
#include "file_ops.h"
#include "redo_undo.h"
#include "text_ops.h"
#include "curser_navigations.h"
#include "display_search.h"

char *copy;

void handleCommand(char *cmd, TextEditor *editor, DynamicArrayStack *undo, DynamicArrayStack *redo)
{
    if ((strcmp(cmd, "insert") == 0) || (strcmp(cmd, "1") == 0))
    {
        char text[20] = {0};
        printf("Enter the text to insert: ");
        scanf("%s", text);
        text[strlen(text)] = 32;
        insertText(editor, text, undo);
    }
    else if ((strcmp(cmd, "delete") == 0) || (strcmp(cmd, "2") == 0))
    {
        int option;
        printf("1. Delete n characters\n2. Delete current line\nChoose : ");
        scanf("%d", &option);
        switch (option)
        {
        case 1:
            int len = 0;
            printf("Enter num_chars: ");
            scanf("%d", &len);
            deleteCharacters(editor, len, undo);
            break;

        case 2:
            deleteLine(editor, undo);
            break;

        default:
            printf("Invalid\n");
        }
    }
    else if ((strcmp(cmd, "undo") == 0) || (strcmp(cmd, "3") == 0))
    {
        Undo(editor, undo, redo);
    }
    else if ((strcmp(cmd, "redo") == 0) || (strcmp(cmd, "4") == 0))
    {
        Redo(editor, undo, redo);
    }
    else if ((strcmp(cmd, "print") == 0) || (strcmp(cmd, "5") == 0))
    {
        displayText(editor);
    }
    else if (strcmp(cmd, "7") == 0)
    {
        int option = 0;
        do
        {
            printf("Choose the navigation : \n");
            printf("1. moveCursorUp\n");
            printf("2. moveCursorDown\n");
            printf("3. moveCursorLeft\n");
            printf("4. moveCursorRight\n");
            printf("5. jumpToStartOfFile\n");
            printf("6. jumpToEndOfFile\n");
            printf("7. jumpToStartOfLine\n");
            printf("8. jumpToEndOfLine\n");
            scanf("%d", &option);
            switch (option)
            {
            case 1:
                moveCursorUp(editor);
                break;

            case 2:
                moveCursorDown(editor);
                break;

            case 3:
                moveCursorLeft(editor);
                break;

            case 4:
                moveCursorRight(editor);
                break;

            case 5:
                jumpToStartOfFile(editor);
                break;

            case 6:
                jumpToEndOfFile(editor);
                break;

            case 7:
                jumpToStartOfLine(editor);
                break;

            case 8:
                jumpToEndOfLine(editor);
                break;

            default:
                printf("Invalid input\n");
            }
            fflush(stdout);
            system("clear");
            displayText(editor);
        } while (option != 9);
    }
    else
    {
        printf("Invalid command\n");
    }
}

void insertText(TextEditor *editor, char *text, DynamicArrayStack *undo)
{
    Action insert;
    insert.operation = "insert";
    insert.text = malloc(strlen((editor->cursor)->line));
    strcpy(insert.text, (editor->cursor)->line);
    insert.cursorLine = editor->cursorLine;
    insert.cursorPos = editor->cursorPos;

    pushStack(undo, insert);

    char buff[strlen((editor->cursor)->line)];
    (editor->cursor)->line = realloc((editor->cursor)->line, strlen((editor->cursor)->line) + strlen(text));
    strcpy(buff, &((editor->cursor)->line[editor->cursorPos]));
    (editor->cursor)->line[editor->cursorPos] = '\0';

    strcat((editor->cursor)->line, text);
    strcat((editor->cursor)->line, buff);
}

void deleteLine(TextEditor *editor, DynamicArrayStack *undo)
{
    Action delete;
    delete.operation = "delete";
    delete.text = malloc(strlen((editor->cursor)->line));
    strcpy(delete.text, (editor->cursor)->line);
    delete.cursorLine = editor->cursorLine;
    delete.cursorPos = editor->cursorPos;

    pushStack(undo, delete);

    free((editor->cursor)->line);
    (editor->cursor)->line = NULL;

    jumpToStartOfLine(editor);
}

void deleteCharacters(TextEditor *editor, int length, DynamicArrayStack *undo)
{
    Action delete;
    delete.operation = "delete";
    delete.text = malloc(strlen((editor->cursor)->line));
    strcpy(delete.text, (editor->cursor)->line);
    delete.cursorLine = editor->cursorLine;
    delete.cursorPos = editor->cursorPos;

    pushStack(undo, delete);

    while((editor -> cursor) -> line[editor -> cursorPos] && length)
    {
        int i = editor -> cursorPos;
        while((editor -> cursor) -> line[i])
        {
            (editor -> cursor) -> line[i] = (editor -> cursor) -> line[i+1];
            i++;
        }
        length--;
    }
    (editor -> cursor) -> line = realloc((editor -> cursor) -> line, strlen((editor -> cursor) -> line));
}

void Undo(TextEditor *editor, DynamicArrayStack *undo, DynamicArrayStack *redo)
{
    Action action = popStack(undo), swap;

    if(action.cursorLine != 0)
    {
        editor -> cursorPos = action.cursorPos;
        editor -> cursorLine = action.cursorLine;
        Node *temp = (editor -> head);
        int i = 1;
        while (temp && (i != action.cursorLine))
        {
            /* code */
            temp = temp->next;
            i++;
        }
        editor -> cursor = temp;
        //free((editor -> cursor) -> line);
        swap = action;
        swap.text = (editor -> cursor) -> line; 
        (editor -> cursor) -> line = action.text;
        pushStack(redo, swap);
        displayText(editor);
    }
    else
        printf("No more data\n");
}

void Redo(TextEditor *editor, DynamicArrayStack *undo, DynamicArrayStack *redo)
{
    Action action = popStack(redo), swap;
    if(action.cursorLine != 0)
    {
        editor -> cursorPos = action.cursorPos;
        editor -> cursorLine = action.cursorLine;
        Node *temp = (editor -> head);
        int i = 1;
        while (temp && (i != action.cursorLine))
        {
            /* code */
            temp = temp->next;
            i++;
        }
        editor -> cursor = temp;
        //free((editor -> cursor) -> line);
        swap = action;
        swap.text = (editor -> cursor) -> line; 
        (editor -> cursor) -> line = action.text;
        pushStack(undo, swap);
        displayText(editor);
    }
    else
        printf("\aNo more data\n");
}

void copyText(TextEditor *editor, int start, int end)
{
    printf("Enter the starting and ending pos: ");
    scanf("%d%d", &start, &end);

    if(copy)
        free(copy);
    copy = malloc(strlen((editor -> cursor) -> line));

    int i = 0;
    while ((editor -> cursor) -> line[start+i] && (start+i <= end))
    {
        /* code */
        copy[i] = (editor -> cursor) -> line[start+i];
    }
    copy[i] = '\0';
}

void cutText(TextEditor *editor, int start, int end, DynamicArrayStack *undo)
{
    printf("Enter the starting and ending pos: ");
    scanf("%d%d", &start, &end);

    if(copy)
        free(copy);
    copy = malloc(strlen((editor -> cursor) -> line));

    int i = 0;
    while ((editor -> cursor) -> line[start+i] && (start+i <= end))
    {
        /* code */
        copy[i] = (editor -> cursor) -> line[start+i];
    }
    copy[i] = '\0';

    Action delete;
    delete.operation = "Cut";
    delete.text = malloc(strlen((editor->cursor)->line));
    strcpy(delete.text, (editor->cursor)->line);
    delete.cursorLine = editor->cursorLine;
    delete.cursorPos = editor->cursorPos;

    pushStack(undo, delete);

    i = start;
    while(((editor -> cursor) -> line[i]) && i <= end)
    {
        int j = start;
        while((editor -> cursor) -> line[j] && j <= end)
        {
            (editor -> cursor) -> line[j] = (editor -> cursor) -> line[j+1];
            j++;
        }
        i++;
    }
}

void pasteText(TextEditor *editor, DynamicArrayStack *undo)
{
    insertText(editor, copy, undo);
}
#include "curser_navigations.h"

void moveCursorUp(TextEditor *editor)
{
    if((editor -> cursor) -> prev)
        editor -> cursor = (editor -> cursor) -> prev;
    else
        printf("\aInvalid operation\n");
    if(editor -> cursorLine > 1)
        (editor -> cursorLine)--;
    editor -> cursorPos = 0;
}

void moveCursorDown(TextEditor *editor)
{
    if((editor -> cursor) -> next)
        editor -> cursor = (editor -> cursor) -> next;
    else
        printf("\aInvalid operation\n");

    int count = 0;
    Node *temp = editor -> head;
    while(temp)
    {
        count++;
        temp = temp -> next;
    }
    if(editor -> cursorLine < count)
        (editor -> cursorLine)++;
    editor -> cursorPos = 0;
}

void moveCursorLeft(TextEditor *editor)
{
    if(editor -> cursorPos > 0)
        (editor -> cursorPos)--;
    else
    {
        printf("\aInvalid operation");
        fflush(stdout);
    }    
}

void moveCursorRight(TextEditor *editor)
{
    if((editor -> cursor) -> line[editor -> cursorPos+1] != '\0')
        (editor -> cursorPos)++;
    else
        printf("\aInvalid operation\n");
}

void jumpToStartOfFile(TextEditor *editor)
{
    editor -> cursorLine = 1;
    editor -> cursorPos = 0;
    editor -> cursor = editor -> head;
}

void jumpToEndOfFile(TextEditor *editor)
{
    int count = 0;
    Node *temp = editor -> head;
    while(temp)
    {
        count++;
        temp = temp -> next;
    }
    
    if(count == 0) count = 1;
        editor -> cursorLine = count;
    
    editor -> cursorPos = strlen((editor -> tail) -> line);
    editor -> cursor = editor -> tail;
}

void jumpToStartOfLine(TextEditor *editor)
{
    editor -> cursorPos = 0;
}

void jumpToEndOfLine(TextEditor *editor)
{
    editor -> cursorPos = strlen((editor -> cursor) -> line)-1;
}
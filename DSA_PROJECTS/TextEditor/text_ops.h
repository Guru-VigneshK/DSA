#include "text_editor.h"

void insertText(TextEditor *editor, char *text, DynamicArrayStack *undo);
void deleteCharacters(TextEditor *editor, int length, DynamicArrayStack *undo);
void deleteLine(TextEditor *editor, DynamicArrayStack *undo);
void copyText(TextEditor *editor, int start, int end);
void cutText(TextEditor *editor, int start, int end, DynamicArrayStack *undo);
void pasteText(TextEditor *editor, DynamicArrayStack *undo);


void handleCommand(char *cmd, TextEditor *editor, DynamicArrayStack *undo, DynamicArrayStack *redo);
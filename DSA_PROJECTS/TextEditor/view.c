#include "text_editor.h"
#include "curser_navigations.h"
#include "file_ops.h"
#include "redo_undo.h"

void init(TextEditor *editor, DynamicArrayStack *undo, DynamicArrayStack *redo)
{
    editor -> head = editor -> tail = editor -> cursor = NULL;
    editor -> cursorLine = 1;
    editor -> cursorPos = 0;

    initStack(undo);
    initStack(redo);
    openFile(editor, "file.txt");
}


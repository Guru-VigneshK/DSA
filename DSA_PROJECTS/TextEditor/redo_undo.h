#include "text_editor.h"
// Stack operations
void initStack(DynamicArrayStack *stack);
void pushStack(DynamicArrayStack *stack, Action action);
Action popStack(DynamicArrayStack *stack);
int isStackEmpty(DynamicArrayStack *stack);

// Undo/redo operations
void Undo(TextEditor *editor, DynamicArrayStack *undo, DynamicArrayStack *redo);
void Redo(TextEditor *editor, DynamicArrayStack *undo, DynamicArrayStack *redo);

// Utility functions
void init(TextEditor *, DynamicArrayStack *, DynamicArrayStack *); 
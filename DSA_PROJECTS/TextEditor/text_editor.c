#include "file_ops.h"
#include "redo_undo.h"
#include "text_ops.h"
#include "curser_navigations.h"
#include "display_search.h"

int main()
{
    // Initialize the text editor and stacks
    TextEditor editor;
    DynamicArrayStack undoStack;
    DynamicArrayStack redoStack;

    init(&editor, &undoStack, &redoStack);
    displayText(&editor);
    // User interaction loop
    char command[256];

    while (1)
    {
        printMenu();
        printf("Enter command: ");
        fgets(command, sizeof(command), stdin);
        // TODO Remove newline character
        *(strchr(command, '\n')) = '\0';
        printf("CMD %s\n", command);
        if ((strcmp(command, "exit") == 0) || (strcmp(command, "6") == 0))
        {
            saveFile(&editor, "file.txt");
            break;
        }
        else
        {
            handleCommand(command, &editor, &undoStack, &redoStack);
        }
    }

    return 0;
}
void printMenu()
{
    printf("\nText Editor Commands:\n");
    printf("1. insert <text> - Insert text at the current cursor position\n");
    printf("2. delete <num_chars> - Delete a number of characters from the current cursor position\n");
    printf("3. undo - Undo the last operation\n");
    printf("4. redo - Redo the last undone operation\n");
    printf("5. print - Print the current state of the text editor\n");
    printf("6. exit - Exit the text editor\n");
}

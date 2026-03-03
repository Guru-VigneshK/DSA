#include "tree.h"

/* Function to insert the data's in BST */
int insert_into_BST(Tree_t **root, int data)
{
    Tree_t *new = malloc(sizeof(Tree_t));
    if(!new)
        return FAILURE;
    new -> data = data;
    new -> left = new -> right = NULL;

    if(*root == NULL)
    {
        (*root) = new;
        return SUCCESS;
    }
    Tree_t *temp = *root, *parent;
    int flag = 0;
    while(temp != NULL)
    {
        parent = temp;
        if(data < temp -> data)
        {
            temp = temp -> left;
            flag = 1;
        }
        else if(data > temp -> data)
        {
            temp = temp -> right;
            flag = 0;
        }
        else
        {
            return DUPLICATE;
        }
    }
    if(flag)
        parent -> left = new;
    else
        parent -> right = new;
    return SUCCESS;
}
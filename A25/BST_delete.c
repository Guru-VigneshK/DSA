#include "tree.h"

extern int status;
/* Function to delete the node  */
Tree_t * delete_BST(Tree_t * root, int data)
{
    // if(data == root -> data)
    // {

    // }
    //  Tree_t *temp;
    // int flag = 0;
    // while(temp != NULL)
    // {
    //     if(data < temp -> data)
    //     {
    //         previous = temp;
    //         temp = temp -> left; 
    //         flag = 1;
    //     }
    //     else if(data > temp -> data)
    //     {
    //         previous = temp;
    //         temp = temp -> right;
    //         flag = 0;
    //     }
    //     else
    //     {
    //         status = 1;
    //         break;
    //     }
    // }
    // if(status)
    // if(temp -> left == NULL)
    // {
    //     if(temp -> right == NULL)
    //     {
    //         free(temp);
    //         if(flag)
    //         {
    //             previous -> left = NULL;
    //         }
    //         else
    //         {
    //             previous -> right = NULL;
    //         }
    //     }
    //     else
    //     {
    //         previous -> right = temp -> right;
    //         free(temp);
    //     }
    // }
    // else
    // {
    //     if(temp -> right == NULL)
    //     {
    //         previous -> left = temp -> left;
    //         free(temp);
    //     }
    //     else
    //     {
    //         if(flag)
    //         {
    //             previous -> left = temp -> right;
    //         }
    //         else
    //         {
    //             previous -> right = temp -> right;
    //         }
    //         free(temp);
    //     }
    // }
    if(root == NULL)
        return root;
    if(data < root -> data)
    {
        root -> left = delete_BST(root -> left, data);
    }
    else if(data > root -> data)
        root -> right = delete_BST(root -> right, data);
    else
    {
        status = 1;
        Tree_t *temp;
        if(root -> left == NULL)
        {
            temp = root -> right;
            free(root);
            return temp;
        }
        else if(root -> right == NULL)
        {
            temp = root -> left;
            free(root);
            return temp;
        }
        else
        {
            temp = findmin(root -> right);
            root ->  data = temp -> data;
            root -> right = delete_BST(root -> right, temp -> data);
        }
    }
    return root;
}
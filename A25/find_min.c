#include "tree.h"

Tree_t *findmin(Tree_t * root)
{
    if(root != NULL)
    while(root -> left != NULL)
    {
        root = root -> left;
    }
    return root;
}
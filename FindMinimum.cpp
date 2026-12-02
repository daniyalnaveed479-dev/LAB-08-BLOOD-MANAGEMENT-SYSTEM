#include "FindMinimum.h"

Donor* FindMinimum(Donor* root)
{
    if (root == NULL)
        return NULL;

    while (root->left != NULL)
        root = root->left;

    return root;
}
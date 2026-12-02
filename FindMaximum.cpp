#include "FindMaximum.h"

Donor* FindMaximum(Donor* root)
{
    if (root == NULL)
        return NULL;

    while (root->right != NULL)
        root = root->right;

    return root;
}
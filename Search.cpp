#include "Search.h"

Donor* Search(Donor* root, int id)
{
    if (root == NULL || root->donorID == id)
        return root;

    if (id < root->donorID)
        return Search(root->left, id);

    return Search(root->right, id);
}
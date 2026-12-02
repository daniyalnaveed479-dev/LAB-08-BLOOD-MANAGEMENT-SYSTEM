#include "Insert.h"

Donor* Insert(Donor* root, int id, string name, string bg)
{
    if (root == NULL)
        return new Donor(id, name, bg);

    if (id < root->donorID)
        root->left = Insert(root->left, id, name, bg);

    else if (id > root->donorID)
        root->right = Insert(root->right, id, name, bg);

    return root;
}
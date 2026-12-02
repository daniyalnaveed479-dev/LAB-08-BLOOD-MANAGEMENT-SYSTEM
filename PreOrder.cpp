#include "PreOrder.h"

void PreOrder(Donor* root)
{
    if (root != NULL)
    {
        cout << root->donorID << " "
             << root->name << " "
             << root->bloodGroup << endl;

        PreOrder(root->left);
        PreOrder(root->right);
    }
}
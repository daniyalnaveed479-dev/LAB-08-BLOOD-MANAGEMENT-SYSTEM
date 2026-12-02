#include "InOrder.h"

void InOrder(Donor* root)
{
    if (root != NULL)
    {
        InOrder(root->left);

        cout << root->donorID << " "
             << root->name << " "
             << root->bloodGroup << endl;

        InOrder(root->right);
    }
}
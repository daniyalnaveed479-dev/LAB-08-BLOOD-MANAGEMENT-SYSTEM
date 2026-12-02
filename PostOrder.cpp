#include "PostOrder.h"

void PostOrder(Donor* root)
{
    if (root != NULL)
    {
        PostOrder(root->left);
        PostOrder(root->right);

        cout << root->donorID << " "
             << root->name << " "
             << root->bloodGroup << endl;
    }
}
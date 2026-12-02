#include "TreeNode.h"

Donor::Donor(int id, string n, string bg)
{
    donorID = id;
    name = n;
    bloodGroup = bg;

    left = NULL;
    right = NULL;
}
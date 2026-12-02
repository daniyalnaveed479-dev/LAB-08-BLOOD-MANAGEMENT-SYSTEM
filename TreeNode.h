#ifndef TREENODE_H
#define TREENODE_H

#include <iostream>
#include <string>
using namespace std;

struct Donor
{
    int donorID;
    string name;
    string bloodGroup;

    Donor* left;
    Donor* right;

    Donor(int id, string n, string bg);
};

#endif
#include "Insert.h"
#include "Search.h"
#include "InOrder.h"
#include "PreOrder.h"
#include "PostOrder.h"
#include "FindMinimum.h"
#include "FindMaximum.h"

int main()
{
    Donor* root = NULL;

    int choice, id;
    string name, bloodGroup;

    do
    {
        cout << "\n===== BLOOD DONOR MANAGEMENT SYSTEM =====\n";
        cout << "1. Insert Donor\n";
        cout << "2. Search Donor by ID\n";
        cout << "3. InOrder Traversal\n";
        cout << "4. PreOrder Traversal\n";
        cout << "5. PostOrder Traversal\n";
        cout << "6. Find Minimum Donor ID\n";
        cout << "7. Find Maximum Donor ID\n";
        cout << "8. Exit\n";

        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter Donor ID: ";
            cin >> id;

            cin.ignore();

            cout << "Enter Donor Name: ";
            getline(cin, name);

            cout << "Enter Blood Group: ";
            getline(cin, bloodGroup);

            root = Insert(root, id, name, bloodGroup);

            cout << "Donor Added Successfully!\n";
            break;

        case 2:
            cout << "Enter Donor ID: ";
            cin >> id;

            {
                Donor* result = Search(root, id);

                if (result != NULL)
                {
                    cout << "Donor Found!\n";
                    cout << "ID: " << result->donorID << endl;
                    cout << "Name: " << result->name << endl;
                    cout << "Blood Group: " << result->bloodGroup << endl;
                }
                else
                {
                    cout << "Donor Not Found!\n";
                }
            }
            break;

        case 3:
            InOrder(root);
            break;

        case 4:
            PreOrder(root);
            break;

        case 5:
            PostOrder(root);
            break;

        case 6:
            {
                Donor* min = FindMinimum(root);

                if (min != NULL)
                    cout << "Minimum Donor ID: " << min->donorID << endl;
                else
                    cout << "Tree is Empty!\n";
            }
            break;

        case 7:
            {
                Donor* max = FindMaximum(root);

                if (max != NULL)
                    cout << "Maximum Donor ID: " << max->donorID << endl;
                else
                    cout << "Tree is Empty!\n";
            }
            break;

        case 8:
            cout << "Program Exit!\n";
            break;

        default:
            cout << "Invalid Choice!\n";
        }

    } while (choice != 8);

    return 0;
}
#include <iostream>
#include <vector>
using namespace std;

void disp(int set, int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        if (set & (1 << i))
        {
            cout << arr[i] << " ";
        }
    }
    cout << endl;
}
void add_to_bitmask(int &set, int idx)
{
    set = set | (1 << idx);
}

void delete_from_bitmask(int &set, int idx)
{
    set = set & ~(1 << idx);
}

int main()
{
    int arr[] = {1, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    int set = 0b10100; // bitmask representing elements 3 and 5

    while (true)
    {
        cout << "\nMenu:\n";
        cout << "1. Display set\n";
        cout << "2. Add element to set\n";
        cout << "3. Delete element from set\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        int choice;
        cin >> choice;
        if (choice == 1)
        {
            disp(set, arr, n);
        }
        else if (choice == 2)
        {
            cout << "Enter index to add (0-based): ";
            int idx;
            cin >> idx;
            if (idx >= 0 && idx < n)
                add_to_bitmask(set, idx);
            else
                cout << "Invalid index\n";
        }
        else if (choice == 3)
        {
            cout << "Enter index to delete (0-based): ";
            int idx;
            cin >> idx;
            if (idx >= 0 && idx < n)
                delete_from_bitmask(set, idx);
            else
                cout << "Invalid index\n";
        }
        else if (choice == 4)
        {
            break;
        }
        else
        {
            cout << "Invalid choice\n";
        }
    }
    return 0;
}
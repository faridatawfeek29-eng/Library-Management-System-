#include <iostream>
using namespace std;

string books[90];
string writers[90];
bool isAvailable[90];
int total = 0;

int main()
{
    int choice;

    do
    {
        cout << "\n1. Add Book\n";
        cout << "2. Search Book\n";
        cout << "3. Borrow Book\n";
        cout << "4. Return Book\n";
        cout << "5. Display Books\n";
        cout << "6. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        // FIX: clear input buffer after reading choice
        cin.ignore(1000, '\n');

        switch (choice)
        {
        case 1:
            cout << "Enter book name: ";
            getline(cin, books[total]);

            cout << "Enter author name: ";
            getline(cin, writers[total]);

            isAvailable[total] = true;
            total++;

            cout << "Book added\n";
            break;

        case 2:
        {
            string search;
            bool found = false;

            cout << "Enter book name: ";
            getline(cin, search);

            for (int i = 0; i < total; i++)
            {
                if (books[i] == search)
                {
                    cout << "Book found\n";
                    cout << books[i] << " - " << writers[i] << " - ";
                    cout << (isAvailable[i] ? "Available\n" : "Borrowed\n");
                    found = true;
                    break;
                }
            }

            if (!found)
                cout << "Book not found\n";

            break;
        }

        case 3:
        {
            string name;
            cout << "Enter book name: ";
            getline(cin, name);

            bool found = false;

            for (int i = 0; i < total; i++)
            {
                if (books[i] == name)
                {
                    if (isAvailable[i])
                    {
                        isAvailable[i] = false;
                        cout << "Book borrowed\n";
                    }
                    else
                        cout << "Book already borrowed\n";

                    found = true;
                    break;
                }
            }

            if (!found)
                cout << "Book not found\n";

            break;
        }

        case 4:
        {
            string name;
            cout << "Enter book name: ";
            getline(cin, name);

            bool found = false;

            for (int i = 0; i < total; i++)
            {
                if (books[i] == name)
                {
                    if (!isAvailable[i])
                    {
                        isAvailable[i] = true;
                        cout << "Book returned\n";
                    }
                    else
                        cout << "Book already available\n";

                    found = true;
                    break;
                }
            }

            if (!found)
                cout << "Book not found\n";

            break;
        }

        case 5:
            for (int i = 0; i < total; i++)
            {
                cout << i + 1 << ". "
                     << books[i] << " - "
                     << writers[i] << " - "
                     << (isAvailable[i] ? "Available\n" : "Borrowed\n");
            }
            break;

        case 6:
            cout << "Exit\n";
            break;

        default:
            cout << "Invalid choice\n";
        }

    } while (choice != 6);

    return 0;
}
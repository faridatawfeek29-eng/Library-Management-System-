#include <iostream>
#include <vector>
#include <string>

using namespace std;

struct Book
{
    string title;
    string author;
    bool available;
};

vector<Book> library;

int findBook(const string& name)
{
    for (int i = 0; i < library.size(); i++)
    {
        if (library[i].title == name)
            return i;
    }
    return -1;
}

void addBook()
{
    Book b;
    cin.ignore();
    cout << "Enter book name: ";
    getline(cin, b.title);
    cout << "Enter author name: ";
    getline(cin, b.author);
    b.available = true;

    library.push_back(b);
    cout << "Book added successfully\n";
}

void searchBook()
{
    cin.ignore();
    string name;
    cout << "Enter book name: ";
    getline(cin, name);

    int index = findBook(name);
    if (index != -1)
    {
        cout << library[index].title << " - "
             << library[index].author << " - "
             << (library[index].available ? "Available\n" : "Borrowed\n");
    }
    else
        cout << "Book not found\n";
}

void borrowBook()
{
    cin.ignore();
    string name;
    cout << "Enter book name: ";
    getline(cin, name);

    int index = findBook(name);
    if (index != -1)
    {
        if (library[index].available)
        {
            library[index].available = false;
            cout << "Book borrowed\n";
        }
        else
            cout << "Book already borrowed\n";
    }
    else
        cout << "Book not found\n";
}

void returnBook()
{
    cin.ignore();
    string name;
    cout << "Enter book name: ";
    getline(cin, name);

    int index = findBook(name);
    if (index != -1)
    {
        if (!library[index].available)
        {
            library[index].available = true;
            cout << "Book returned\n";
        }
        else
            cout << "Book is already available\n";
    }
    else
        cout << "Book not found\n";
}

void displayBooks()
{
    if (library.empty())
    {
        cout << "No books available\n";
        return;
    }

    for (int i = 0; i < library.size(); i++)
    {
        cout << i + 1 << ". "
             << library[i].title << " - "
             << library[i].author << " - "
             << (library[i].available ? "Available\n" : "Borrowed\n");
    }
}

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

        switch (choice)
        {
        case 1: addBook(); break;
        case 2: searchBook(); break;
        case 3: borrowBook(); break;
        case 4: returnBook(); break;
        case 5: displayBooks(); break;
        case 6: cout << "Goodbye!\n"; break;
        default: cout << "Invalid choice\n";
        }
    } while (choice != 6);

    return 0;
}
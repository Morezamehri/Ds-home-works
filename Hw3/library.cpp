#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct Book
{
    string Name;
    Book *Next;
};
void add_left(Book *&first, Book *&last, const string &name)
{
    Book *newBook = new Book{name, nullptr};

    if (first == nullptr)
    {
        first = last = newBook;
        return;
    }
    newBook->Next = first;
    first = newBook;
}

void add_right(Book *&first, Book *&last, const string &name)
{
    Book *newBook = new Book{name, nullptr};

    if (first == nullptr)
    {
        first = last = newBook;
        return;
    }
    last->Next = newBook;
    last = newBook;
}

void delet_left(Book *&first, Book *&last)
{
    if (first == nullptr)
    {
        return;
    }

    if (first == last)
    {
        delete first;
        first = last = nullptr;
        return;
    }

    Book *a = first;
    first = first->Next;
    delete a;
}

int main()
{
    int n;
    cin >> n;
    cin.ignore();
    Book *first = nullptr;
    Book *last = nullptr;

    for (int i = 0; i < n; i++)
    {
        string name;
        getline(cin, name);

        Book *newbook = new Book{name, nullptr};

        if (first == nullptr)
        {
            first = last = newbook;
        }
        else
        {
            last->Next = newbook;
            last = newbook;
        }
    }

    while (true)
    {
        string in, boook;
        getline(cin, in);
        if (in == "DeleteLeft")
        {
            delet_left(first, last);
        }
        else if (in == "AddLeft")
        {
            getline(cin, boook);
            add_left(first, last, boook);
        }
        else if (in == "AddRight")
        {
            getline(cin, boook);
            add_right(first, last, boook);

        }
        else if (in == "Exit")
        {
            break;
        }
    }
    int len = 0;
    Book* now = first;  

    while (now != nullptr) {
        len = len + 1;
        now = now->Next;      
    }
    now = first;  
    cout << len << "\n";
    while (now != nullptr) {
        cout << now->Name << "\n";  
        now = now->Next;      
    }

    return 0;
}

#include <iostream>
#include <string>
using namespace std;

class Permission {
    string bookId;
    int pages[10];   // store up to 10 allowed pages
    int pageCount;   // how many pages are allowed

public:
    // Constructor to read data
    Permission(string id, int p[], int count) {
        bookId = id;
        pageCount = count;
        for (int i = 0; i < count; i++) {
            pages[i] = p[i];
        }
    }

    string getBookId() {
        return bookId;
    }

    bool hasAccess(int page) {
        for (int i = 0; i < pageCount; i++) {
            if (pages[i] == page)
                return true;   // found the page
        }
        return false;          // not found
    }
};

int main() {
    // Example: BOOK123 has access to pages 1, 2, 3, 5, and 7
    int allowedPages[] = {1, 2, 3, 55, 7};
    Permission perm("BOOK123", allowedPages, 5);

    cout << "Book ID: " << perm.getBookId() << endl;

    int page;
    cout << "Enter page number to check access: ";
    cin >> page;

    if (perm.hasAccess(page))
        cout << "Access granted to page " << page << endl;
    else
        cout << "Access denied to page " << page << endl;

    return 0;
}

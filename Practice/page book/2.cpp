#include<iostream>
using namespace std;

class Permission{
    int bookId, pageCount;
    int pages[10];

    public:
    Permission(int id, int p[], int count)
    {
        bookId = id;
        pageCount = count;

        for(int i=0; i<count; i++)
        {
            pages[i] = p[i];
        }
    }

    int getBookId()
    {
        return bookId;
    }

    bool isAllowed(int page)
    {
        for(int i=0; i<pageCount; i++)
        {
            if(pages[i]==page)
            {
                return true;
            }
        }
        return false;
    }

};

int main()
{
    int arr[] = {4,23,67,89,124};
    Permission perm(1,arr,5);
    cout<<"Book Id : "<<perm.getBookId()<<endl;

    int page;
    cout<<"Enter page no : ";
    cin>>page;

    if(perm.isAllowed(page))
    {
        cout<<"Access allowed to page "<<page<<endl;
    }
    else
    {
        cout<<"Access denied to page "<<page<<endl;
    }

    return 0;
}
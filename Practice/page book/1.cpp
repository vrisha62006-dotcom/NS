#include<iostream>
#include<string>

using namespace std;

class Permission{
    string bookId;
    int pagecount;
    int pages[10];

    public:

    Permission(string pageId, int p[], int count)
    {
        bookId = pageId;
        pagecount = count;
        for(int i=0; i<pagecount; i++)
        {
            pages[i] = p[i];
        }
    }

    string getBookId(){
        return bookId;
    }

    bool hasAccess(int page)
    {
        for(int i=0; i<pagecount; i++)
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
    int pages[] = {1,3,5,7};
    Permission p("book123",pages, 5);
    p.getBookId();

    int page;
    cout<<"Enter Page Number : ";
    cin>>page;

    cout<<"Book Id : "<<p.getBookId()<<endl;
    if(p.hasAccess(page))
        cout<<"Access allowed for page "<<page<<endl;
    else
        cout<<"Access denied for page "<<page<<endl;

    return 0;
}
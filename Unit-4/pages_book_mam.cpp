#include<iostream>
#include<sstream>
#include<set>
#include<string>

using namespace std;

class Permission{
    string bookId;
    set<int> allowedPages;

    public:
    //Constructor: parse "Book Id : page1, page 2,...";
    Permission(const string& permissionStr){
        size_t pos = permissionStr.find(':');
        if(pos==string :: npos)
        {
            cerr << "Invalid permission format!\n";
            return;
        }

        bookId = permissionStr.substr(0,pos);
        string pagesStr = permissionStr.substr(pos+1);

        stringstream ss(pagesStr);
        string page;
        while(getline(ss,page,',')){
            allowedPages.insert(stoi(page));
        }
    }

    string getBookId()
    {
        return bookId;
    }

    bool hasAccess(int page) const{
        return allowedPages.count(page)>0;
    }

};

int main()
{
    //Example permission string
    Permission perm("BOOK123:1,2,3,5,7");

    cout<<"Book ID : "<<perm.getBookId()<<endl;

    int page;

    cout<<"Enter page number to check access : ";
    cin>>page;

    if(perm.hasAccess(page))
    {
        cout<<"Access granted to page "<<page<<endl;
    }
    else
    {
        cout<<"Access denied to page "<<page<<endl;
    }


    return 0;
}
#include<iostream>
using namespace std;
class library{
    string bookname;
    string bookid;
    string author;
    int issued;
    public:

    void addbook()
    {
        cout<<"enter the book name :"<<endl;
        cin>>bookname;
        cout<<"enter the book id:"<<endl;
        cin>>bookid;
        cout<<"enter the name of author:"<<endl;
        cin>>author;
        issued=0;
        cout<<"book added succesfully"<<endl; 
        
    }
    void issuebook()
    {if(issued==0)
        {
            issued=1;
            cout<<"book issued succesfully"<<endl;
        }
      else
      {cout<<"book already issued"<<endl;


      }  

    }
    void returnbook()
    {
        if(issued==1)
        {
            issued=0;
            cout<<"book return succesfully"<<endl;
        }
        else{
          cout<<"  book alreday in libary"<<endl;
        }
    }
    void display()
    {
        cout<<"book name :"<<bookname<<endl;
        cout<<"author :"<<author<<endl;
        cout<<"book id :"<<bookid<<endl;
        if(issued==1){
            cout<<"status: issued"<<endl;

        }
        else{
            cout<<"status:unissued"<<endl;
        }
    }
};
int main()
{library a;
 int choice ;
 while(true)
 {cout<<" LIBRARY MANGEMENT SYSTEM"<<endl;
    cout<<" press 1 to add book:"<<endl;
    cout<<"press 2 to issue book:"<<endl;
    cout<<"press 3 to return book:"<<endl;
    cout<<"press 4 to display information :"<<endl;
    cout<<"press 5 to exit :"<<endl;
    cout<<"enter the input"<<endl;
    cin>>choice;

    switch(choice)
    {
        case 1:
        a.addbook();
        break;
        case 2:
        a.issuebook();
        break;
        case 3:
        a.returnbook();
        break;
        case 4:
        a.display();
        break;
        case 5:
        cout<<"thank you";
        exit(0);
        break;
        default:
        cout<<"invalid input";
        break;
    }

 }  

}
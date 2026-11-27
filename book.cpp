#include<bits/stdc++.h>
using namespace std;
int n,i;

class book
{   
    
    char *title ,*author,*publisher;
    int price ,stock_p;
   
    

    public :
    int b_id;
    void accept()
    {
        cout<<"enter the book title \n";
        cin>>title;
        cout<<"enter the book author \n";
        cin>>author;
        cout<<"enter the book publisher \n";
        cin>>publisher;
        cout<<"enter the book price \n";
        cin>>price;
        cout<<"enter the book stock \n";
        cin>>stock_p;
        cout<<"enter book id ";
        cin>>b_id;

    }

    void display()
    {
        cout<<"the book details are...";
        cout<<"book title is\n"<<title;
        cout<<"book author is\n"<<author;
        cout<<"book publisher is\n"<<publisher;
        cout<<"book price is\n"<<price;
        cout<<"book stock is\n"<<stock_p;
        cout<<"book id is"<<b_id;
        

    }

    book()
    {
        title=new char[100];
        author=new char[100];
        publisher=new char[100];

        price=300;
        stock_p=0;
        b_id=000;

        strcpy(title,"unknown");
        strcpy(author,"stranger");
        strcpy(publisher,"times");

    }

    ~book()
    {
        cout<<"object is destroyed\n";

        delete title;
        delete author;
        delete publisher;


    }

    friend void search();
    friend void book_id();

}b[100];

void search()
{   
    char *sb,*ab;
    sb=new char;
    ab=new char;
    int nc;
    cout<<"enter the title of book which you want search";
    cin>>sb;
    cout<<"enter the author of book which you want search";
    cin>>ab;
    for(int i=0;i<n;i++)
    {
         if(strcmp(sb,b[i].title)==0 && strcmp(ab,b[i].author)==0)
     {
        cout<<"the book is found\n";
        cout<< "details loading..\n";
        b[i].display();


        cout<<"how much number of copies do you want ";
        cin >>nc;

        if(nc<=b[i].stock_p)
        {
            cout<<"number of copies are avileble\n";
            cout<<"your estimited bill is loading ...\n";
            cout<<"estimeted total is"<<b[i].price*b[i].stock_p;

        }
        else
        {
            cout<<"requirement is much more than stock";
        }
     }
     else{

        cout<<"book match is not found";
     }
    }
    
}


void book_id()
{   int bi;
    cout<<"enter book id";
    cin>>bi;

    if(bi==b[i].b_id)
    {
        cout<<"the book is availeble";
    }
    else{
        cout<<"not availeble";
    }


}


int main()
{   
    int ch,cho;
    cout<<"enter the number of book";
    cin>>n;
do{
    cout<<"---menu---";
    cout<<"---0.book id search";
    cout<<"---1.accept the book details---";
    cout<<"---2.display details---";
    cout<<"---3.search for the book---";

    cout<<"---4.exit---";

    cout<<"enter your choice";
    cin>>ch;

    if(ch==4)
    {
        return 0;

    }


    switch(ch)
    {



        case 0:
          book_id();

          break;
    
        case 1:
         for(int i=0;i<n;i++)
         {
            b[i].accept();
         }
         break;

         case 2:

          for(int i=0;i<n;i++)
         {
            b[i].display();
         }
         break;

         case 3:
                search();
            break;


    }

    cout<<"enter 1 if you want to countinue";
    cin>>cho;
}while(cho!=0);

return 0;

}
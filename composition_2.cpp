#include<iostream>
#include<string>

using namespace std;



class AUTHOR{
    public:
      string aname;
      int  DOB;
     
   void setAUTHOR(string aname,int DOB){
        this->aname=aname;
        this->DOB=DOB;
    }
    void show_author(){
        cout<<"name of the author : "<<aname<<endl;
        cout<<"date of birth of the author :"<<DOB<<endl;
        }
 

};

class book{
    public:
      string title;
      double price;
      AUTHOR A;

   void setbook (string title,double price){
        this->title=title;
        this->price=price;

    }
    void getdata(){
        cout<<" title of the book :"<<title<<endl;
        cout<<"price of the book is :"<<price<<endl;
        cout<<"autor info  :"<<endl;
        A.show_author();
    }


};

 int main(){
    book b{"fundementals of python",4500.0,"guido von russam",1987};
    b.getdata();
    return 0;
}
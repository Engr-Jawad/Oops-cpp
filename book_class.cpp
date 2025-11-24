#include<iostream>
using namespace std;

class book{
    private:
    string name;
    int pages;
    string author;
    double price;
    public:
    book(string name,int pages,string author, double price){
        this->name=name;
        this->pages=pages;
        this->author=author;
        this->price=price;
    
    }
    void setdata(string name,int pages,string author,double price){
         this->name=name;
        this->pages=pages;
        this->author=author;
        this->price=price;
    
        
    }
    void getinfo(){
        cout<<"book name :"<<name<<endl;
        cout<<"number of pages :"<<pages<<endl;
        cout<<"Author name   :"<<author<<endl;
        cout<<"price of book is  :"<<price<<endl;
    }

};
int main(){

    book b1("english",457,"abc",566.67);

    b1.getinfo();
    cout<<"------------------------------------------\n";
    book b2("islamyat",555,"abc",56879.654);
    b2.getinfo();


    return 0;
}
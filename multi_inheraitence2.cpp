#include<iostream>
using namespace std;


class car{
   public:
    string name;
    string compname;
    car (string name,string compname){
        this->name=name;
        this->compname=compname;
    }
    void setdata(string name,string compname){
        this->name=name;
        this->compname=compname;
    }
    void getdata(){
        cout<<"name :"<<name<<endl;
        cout<<"company name :"<<compname<<endl;
    }

    
};
class bike:public car{
    public :
    int model;
    
    bike (string name,string compname,int model): car (name,compname){
         this->name=name;
        this->compname=compname;
        this->model=model;
    }
    void setdata(string name,string compname,int model){
        this->name=name;
        this->compname=compname;
    }
    void getinfo(){
        cout<<" name : "<<name<<endl;
        cout<< " company name :"<<compname<<endl;
        cout<<"model : "<<model<<endl;
    }

};
int main(){
    bike b1("honda cb","honda",2013);
    b1.getinfo();
    cout<<"*************************************\n";
    car c1("mercedes","meredcdes");
    c1.getdata();

    return 0;
}
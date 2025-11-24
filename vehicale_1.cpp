#include<iostream>
#include<string>
using namespace std;
class vehicale{
    public:
       string name;
       int model;
       long long price;

    vehicale(string name,int model,long long price){
        this->name=name;
        this->model=model;
       
        this->price=price;
    }

    void getdata(){
        cout<<"vehicale name : "<<name<<endl;
        cout<<"vehical model : "<<model<<endl;
        cout<<"vehicale price :" <<price<<endl;
    }
};


class car:public vehicale{
    private:
        int enginecc;
        int numoftyres;
     public:
        car(string name ,int model,int numoftyres,int enginecc,long long  price) :vehicale(name,model,price){
        this->enginecc=enginecc;
        this->numoftyres=numoftyres;
    }

    void setdata(string name ,int model,int numoftyres,int enginecc){
        this->enginecc=enginecc;
    }

    void get_car(){
         cout<<"car  name : "<<name<<endl;
        cout<<"car  model : "<<model<<endl;
        cout<<"number of tyres :"<<numoftyres<<endl; 
        cout<<" engine cc :"<<enginecc<<endl;
        cout<<"car price is :"<<price<<endl;
    }


};
class bike:public vehicale{
    private:
       string type;

    public:
       bike(string name,string type,int model, long double price,int numoftyres=2):vehicale(name,model,price){
        this->type=type;
    }
    void getbikedata(){

        cout<<"bike name :"<<name<<endl;
        cout<<"type of the bike is :"<<type<<endl;
        cout<<"bike model :"<<model<<endl;
        cout<<"bike price is :"<<price<<endl;
        
    }
};

int main(){
     cout<<"*************************\n";
    cout<<"vehicale  classs \n";
    vehicale v1{"bmw",2000,4500000};
    v1.getdata();
    cout<<"************************\n";
    cout<<"car class \n";
    car c1{"toyota corolla",2020,4,1800,250000000};
    c1.get_car();
   
    cout<<"************************\n";
    cout<<"bike class \n";
    bike b1{"honda ","electric",2020,500000};
    b1.getbikedata();
    cout<<"****************************\n";

    return 0;
}
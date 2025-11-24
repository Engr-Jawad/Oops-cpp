#include<iostream>
#include<string>
using namespace std;
class treatment{
    public:
       string tretname;
       double treatcharges;
   void  set_treatment(string tretname,double treatcharges){
        this->tretname=tretname;
        this->treatcharges=treatcharges;
    }
    void getdata(){
        cout<<"patient treatment :  "<<tretname<<endl;
        cout<<"treatment charges :  "<<treatcharges<<endl;
    }
};
class patient{
    public:
      string name;
      string address;
      int age;
      treatment t; // da treatement classs object compose shu

    void setdata(string name,string address,int age){
        this->name=name;
        this->address=address;
        this->age=age;
    }
    void getinfo(){
        cout<<"patient name  : "<<name<<endl;
        cout<<"pateint address :"<<address<<endl;
        cout<<"patient age : "<<age<<endl;
        t.getdata();
    }
};
int main(){
    patient p1{"jawad ali","kalpani",34,"abcdef",8000};
    p1.getinfo();
    return 0;
}
#include<iostream>
#include<string>
using namespace std;
class person{
    public:
    string name;
    int age;
    person(string name,int age){
        this->name=name;
        this->age=age;

    }
    void getdataa(){
        cout<<" name "<<name<<endl;
        cout<<" age  "<<age<<endl;
    }
};
class student : public person{
    public:
    int marks;
    student(string name,int age,int marks):person(name,age){
        this->marks=marks;
    }
    void getdata(){
        getdataa();
        cout<<"student marks :"<<marks<<endl;
    }
};

int main(){
    student s1{"jawad ali",23,89};
    s1.getdata();




    return 0;
}
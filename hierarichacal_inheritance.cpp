#include<iostream>
#include<math.h>
using namespace std;
class person{
    public:
    string name;
    int age;
    person(string name,int age){
        this->name=name;
        this->age=age;
    }
    void getdata(){
        cout<<"name :"<<name <<endl;
        cout<<"age :"<<age<<endl;
    }
};


class student:public person{
    public:
    int roll;
    student (string name,int age,int roll):person(name,age){
        this->roll=roll;
    }
    void studentdata(){
          cout<<"name :"<<name<<endl;
        cout<<" age :"<<age<<endl;
        cout<<"rool :"<<roll<<endl;
    }
};


class teacher: public person{
    public:
    double salary;
    teacher(string name,int age,double salary):person(name,age){
        this->salary=salary;
    }
    void getinfo(){
        cout<<"name :"<<name<<endl;
        cout<<" age :"<<age<<endl;
        cout<<"salary : "<<salary<<endl;
    }
};
int main(){

    teacher t1{"jawad ali",34,450000};
    t1.getinfo();
    person p1{"waqas ali",34};
    p1.getdata();
    student s1{"abbas ",32,78};
    s1.studentdata();



    return 0;
}
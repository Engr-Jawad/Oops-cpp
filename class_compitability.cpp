#include<iostream>
using namespace std;
class person{
    public:
    string name;
    int age;
    person(string name,int age){
        this->name=name;
        this->age=age;
    }
     virtual void showdata (){
        cout<<"person name : "<<name<<endl;
        cout<<"person age : "<<age<<endl;
    }
};


class student:public person{
    public:
    int marks;
    string subjects;
    int roll;
    student(string name,int age, int roll,string subjects,int marks):person(name,age){
        this->roll=roll;
        this->marks=marks;
        this->subjects=subjects;
    }
    void showdata(){
        cout<<"student name : "<<name<<endl;
        cout<<"sudent age : "<<age<<endl;
        cout<<"studnet roll no : "<<roll<<endl;
        
        cout<<"student subjects : "<<subjects<<endl;
        cout<<"studnet marks : "<<marks<<endl;
        
    }
};


class teacher :public person{
    public:
    string dpt;
    double salary;
    teacher(string name,int age,string dpt,double salary):person(name,age){
        this->dpt=dpt;
        this->salary=salary;

    }
    void showdata(){
        cout<<"teacher name : "<<name<<endl;
        cout<<"teacher age : "<<age<<endl;
        cout<<"teacher department : "<<dpt<<endl;
        cout<<"teacher salary : "<<salary<<endl;
    }
};


int main(){
    person *p;
    student s("jawad ali",12,34,"oops",67);
    p=&s;
    p->showdata();
    teacher t1("zahid sir",30,"computer science",45000.0);
    p=&t1;
    p->showdata();
    

    return 0;
}
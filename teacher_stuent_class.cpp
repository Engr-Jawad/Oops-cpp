#include<iostream>
#include<string>
using namespace std;

class person{
    private:
      string name;
      int age;

    public:

      person(string name,int age){
        this->name=name;
        this->age=age;
    }

    void setdata(string name,int age){
        this->name=name;
        this->age=age;
    }

    
    void getpersondata(){
        cout<<"name :"<<name<<endl;
        cout<<"age  :"<<age<<endl;
    }

};

class student: public person{
    private:
      string fathername;
      int rollno;
      int marks;

    public:
      student(string name,int age,string fathername,int rollno,int marks):person(name,age){
        this->fathername=fathername;
        this->rollno=rollno;
        this->marks=marks;
    }

    void getdata(){
        getpersondata();
        cout<<"father name :"<<fathername<<endl;
        cout<<" roll no of the studnet is : "<<rollno<<endl;
        cout<<" student marks : "<<marks<<endl;

    }

};

class teacher: public person{
    private:
      int personalnumber;
      double salary;
      string subject;

    public:
    teacher(string name,int age,int personalnumber,double salary,string subject):person(name,age){
        this->personalnumber=personalnumber;
        this->salary=salary;
        this->subject=subject;
    }

    void getdata(){
        getpersondata();
        cout<<"personal number :"<<personalnumber<<endl;
        cout<<"salary  : "<<salary<<endl;
    }


};

int main(){
    cout<<"person class object\n";
    person p1{"abbas ali ",23};
    p1.getpersondata();
    cout<<"****************************************\n";

    cout<<"student class object \n";
    student s1{"jawad ali",23,"abcdedf",34550596,76};
    s1.getdata();
    cout<<"****************************************\n";
    
    cout<<"teacher class object\n";
    teacher t1{"zahid sir",30,34058685,10000,"oops of cpp"};
    t1.getdata();

    return 0;
}
#include<iostream>
using namespace std;
class employee{
    private:
    string name;
    int age;
    long long  salary;
    public:
    employee(string name,int age,long long salary){
        this->name=name;
        this->age=age;
        this->salary=salary;
    }
    void getdata(){
        cout<<"name : "<<name<<endl;
        cout<<"age : "<<age<<endl;
        cout<<"salary : "<<salary<<endl;
    }
};
class  manager:public employee{
    private:
    string department;
    public:
    manager(string name,string department,int age,long long  salary ):employee(name,age,salary){
        this->department=department;
    }
    void get_manager_Data(){
        getdata();
        cout<<"department : "<<department<<endl;
    }
};
class develoaper : employee{
    private:
    string program_lang;
    public:
    develoaper(string name,int age, long long  salary,string program_lang):employee(name,age,salary){
        this->program_lang=program_lang;
    }
    void get_developer_Data(){
        getdata();
        cout<<"programming language is : "<<program_lang<<endl;
    }

};
int main(){
    cout<<"employe class called : "<<endl;
    employee e1{"jawad ali",34,45000};
    e1.getdata();
    cout<<"***********************\n";
    manager m1{"abbas ali ","abdedf",23,4800000};
    m1.get_manager_Data();
    cout<<"*****************************\n";
    develoaper d1{"waqas ali",34,459090,"python "};
    d1.get_developer_Data();

  
    return 0;
}
#include<iostream>
using namespace std;
class teacher{
    private:
    string name;
    string dept;
    string subject;
    public:
    // parametarized constructor
    teacher(string name,string dept,string subject){
        this->name=name;
        this->dept=dept;
        this->subject=subject;
    }// copy constructor pass by refrence
    teacher(teacher &obj ){
        cout<<"hi i am custom copy constructor\n";
        this->name=obj.name;
        this->dept=obj.dept;
        this->subject=obj.subject;
    }
void getinfo(){
    cout<<"name = "<<name<<endl;
    cout<<"deapartment =" <<dept<<endl;
    cout<<"subject ="<<subject<<endl;
}
};
int main(){
    teacher t1("jawad","comp. science","c++");
    // t1.getinfo();
    teacher t2(t1);// copy the value of t1 object to t2 object 
    // incase if we donot add a copy constructor compiler will add automatically copy constructor
    t2.getinfo();

    return 0;
}
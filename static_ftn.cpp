#include<iostream>
using namespace std;

class student{
    public:
    int roll;
    string name;
    public:
    static int totalstudent;
    student(){
        totalstudent++;
    }
    static int noofstudent(){
        return totalstudent;
    }
    void getinfo(){
        cout<<"name :"<<name<<endl;
        cout<<"roll :"<<roll<<endl;
    }
};
int student::totalstudent=0;
int main(){
    student s1;
    s1.name="jawad ali";
    s1.roll=45;
    s1.getinfo();
    cout<<student::noofstudent();


    return 0;
}
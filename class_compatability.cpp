#include<iostream>
using namespace std;

class person{
    public:
    void show_data(){
        cout<<"i am person";
    }

};
class student:public person{
    public:
    void show_data(){
        cout<<"i am student";
    }
};
int main(){
    person *p=new student();
    student s;
    p=&s;// dalta da pakar da che dy da student class da function call ka wa lay
    //hu dalata early binding kee gee
    //da dy pa waja da person da function call kee
    p->show_data();
    return 0;
}
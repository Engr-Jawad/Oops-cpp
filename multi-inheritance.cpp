#include<iostream>
using namespace std;


class person {
    public:
    string name;
    int age;
    person(string name,int age){
        this->name=name;
        this->age=age;
    }
    void getinfo(){
        cout<<"name = "<<name<<endl;
        cout<<"age ="<<age<<endl;
    }

~person(){
    cout<<"person class dest\n";
}

};
class student : public person{
    public:
    int roll;
    student(string name,int age,int roll) : person(name,age){
        this->name=name;
        this->age=age;
        this->roll=roll;
    }
void getinfo(){
    cout<<"name ="<<name<<endl;
    cout<<"age ="<<age<<endl;
    cout<<"roll ="<<roll<<endl;
}
~student(){
    cout<<"studnet class destructor\n";
}
};
class gradstudent:public student{
    public:
    float cgpa;
gradstudent(string name,int age,int rol,float cgpa): student(name,age,roll){
     this->name=name;
        this->age=age;
        this->roll=roll;
        this->cgpa=cgpa;

}
void getinfo(){
    cout<<"name = "<<name<<endl;
    cout<<"age ="<<age<<endl;
    cout<<"roll ="<<roll<<endl;
    cout<<"cgpa ="<<cgpa<<endl;
}
~gradstudent(){
    cout<<"grad student destructor\n";
}


};
int main(){
    //da gradestudent class call shee
   gradstudent s1("jawad",19,012365,3.76);
   s1.getinfo();
   // da ba person class call  shee
   person p1("waqas",23);
   cout<<"name ="<<p1.name<<endl;
   cout<<"age"<<p1.age<<endl;
   //da ba student class call shee
   student s2("abbas",45,987654);
   s2.getinfo();


    






    return 0;
}
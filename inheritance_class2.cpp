#include<iostream>
using namespace std;

class person{
public:
    string name;
    int age;
    person(string name ,int age){
        this->name=name;
        this->age=age;
        // parent constructor ba rumbay call kee 
        cout<<"paraent constructor is called\n";
    }
    // paraent destructro ba rustay call kee gee
    ~person(){
        cout<<"hi i am paraent destructor\n";
    }

};
class student : public person{
public:
int marks;
// ko zamong sara constructro parametarized yee nu bye ba constructr da say call kay da child class
// ist tol propeties ba pass kay child class constructor ta aww byee ba warsaara da colon pa zaray da parent class num waleekay 
// aww paranthesis kay bay band kay aww da parent class propetis ba warta war pass kay hu data type ba warsara na yee okay
student(string name,int age,int marks) :  person(name, age){
    // child constructro ba rustay call kee gee
    cout<<"child constructor is called\n";
}

void getinfo(){
   cout<<"name "<<name <<endl;
   cout<<"age  "<<age << endl;
   cout<<"marks "<<marks <<endl;
}
// child destructor ba raumaby call kee gee 
~student(){
    cout<<"hi i am destructor \n";
}
};
int main(){
    student s1("jawad",23,89);
    
    s1.getinfo();
    return 0;
}
#include<iostream>
using namespace std;

class person{
public:
    string name;
    int age;
    person(){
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
student(){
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
    student s1;
    s1.name="jawad";
    s1.age=32;
    s1.marks=78;
    s1.getinfo();
    return 0;
}
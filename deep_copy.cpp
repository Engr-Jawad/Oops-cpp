#include<iostream>
using namespace std;


class student{
    public:
    string name;
    float * marks;
    student(string name,float markss){
        this->name=name;
        marks=new float;// dalta da marks new memory wanewal
        * marks=markss;// da marks pointer da marks meomry ta point kee

    }
    //copy constructor 
    student(student &obj){
        this->name=obj.name;
        marks=new float;// dalta da marks ma bala memory warkra pa heep kay danna
       *marks=*(obj.marks);

    }
    void getinfo(){
        cout<<"name = "<<name<<endl;
        cout<<"marks = "<<*marks<<endl;
    }
    ~student(){
        cout<<"destructor called\n";
        delete  marks;
    }

};
int main(){
    student s1("jawad",57);
    // was pa dalta shallow copy na  joree gee deep copy joree gee ba
    
    
    student s2(s1);// s2 ta s1 value copy shee da copy constructor pa zaray 
    s1.getinfo();//dalta hum marks 57 dee 
    s2.name="waqas";
    *s2.marks= 45;
    s1.getinfo();// aww dalt hum marks 57 dee 
    s2.getinfo();// hu dalta marks 45 dee zaka da was deep copy da okay
    return 0;
}
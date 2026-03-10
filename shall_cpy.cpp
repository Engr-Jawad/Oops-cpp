#include<iostream>
using namespace std;

class student{
    public:
    string name;
    double  * marks;
    student(string name,int mark){
        this->name=name;
        marks = new double;
       * marks=mark;

    }
    student(student &obj){
        this->name=obj.name;
        
        this->marks= obj.marks;
    }
    void getinfo(){
        cout<<"name ="<<name<<endl;
        cout<<"marks ="<<*marks<<endl;
    }
};
int main(){
    student s1("jawad",56);

    s1.getinfo();
    student s2(s1);
   *(s2.marks)=57;//dalta ma da s2 marks change karay dee hu s1 pa marks kay snaga che ragay da dynamic memory allocation da wajay pa 
   //shallow copy kay da masla razee 
    s1.getinfo();
    //da msala razee che poniter che ye da dwrao object hu agha same memory ta point kee dy wajay mong ta deep copy concept razee
    s2.getinfo();
    return 0;
}
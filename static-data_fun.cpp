#include<iostream>
using namespace std;
class student{
    public:
    string name;
    int rollno;
    static int total_student;
    student(string name,int rollno){
        this->name=name;
        this->rollno=rollno;
        total_student++;
    }
    static int no_of_student(){
        cout<<"total no the student is equall to : ";
        return total_student;
        
    }
    void show_data(){
        cout<<endl;
        cout<<"name of the student : "<<name<<endl;
        cout<<"roll no of the student  :"<<rollno;
    }


};
int student :: total_student=0;
int main(){
    student s("jawad ali",20);
   cout<<s.no_of_student();
    s.show_data();
    student s2("ajkdl;a",46578);
    cout<<s2.no_of_student();
 
}
#include<iostream>
#include<vector>
using namespace std;
class student{
    public:
    string name;
    int rollno;
    int marks;
     
    student(string name,int rollno,int marks){
        this->name=name;
        this->rollno=rollno;
        this->marks=marks;
    }
student(student &obj){
    cout<<"hi i am copy constructor \n";
    name=obj.name;
    rollno=obj.rollno;
     marks=obj.marks;
}
void getinfo(){
    cout<<"name "<<name<<endl;
    cout<<"roll no "<<rollno<<endl;
    cout<<"marks "<<marks<<endl;
}
};
int main(){
student s1{"jawad ali",12,65};
student s2(s1);
s2.getinfo();




    return 0;
}
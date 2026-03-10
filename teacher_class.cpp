#include<iostream>
using namespace std;
class teacher{
    public:// da accesss modifire dy
    // da name dept aww subject zamong sara attribute dee ya proprties warta hum wayeee
     string name;
    string dept;
    string subject;

 
// non parametarized constructor dy
    teacher(){// da consructor dy
        
    //     // dalta za sa value intillize koma pa dy constructor kay
        dept="computer science";
     }
//parametarized constructor
teacher(string name,string dept,string subject){
    // DA dy constructro payda da da che monga pa main function kay object total deatils direct achwalay shu
    this->name=name;
    this->dept=dept;
    this->subject=subject;
}
// copy constructor 
teacher(teacher &obj){
    cout<<"i am custom copy constructor\n";
    this->name=obj.name;
    this->dept=obj.dept;
    this->subject=obj.subject;
    
}
   
    private:
    float salary; 
    public:
    // function che kam pa class kay danna yee aghay ta method wayee aww member function warta hum wayeee
void changedept(string newdept){
    dept=newdept;
}

//da setter function dy 
void setsalary(float s){
    salary=s;
}
// da getter function dy
float getsalary(){
    return salary;
}
void getinfo(){
    cout<<"name = "<<name<<endl;
    cout<<"dept = "<<dept<<endl;
    cout<<"subject = "<<subject<<endl;
}
};
int main(){
//     // che pa kam time kay object juree gee pa aghay time constructor call kee geee
//     teacher t1;// dalta da teacher che dy da class num dy aww da t1 zamonga object dy
//     t1.name="jawad ali";
//     t1.dept="computer science";   //   da kar ba was da constructor pa zarya da tollo da para kee gee sumra object juree gee da dept same ye
//     t1.subject="cpp";
//     t1.setsalary(4555);
//     // t1.salary=4555;
//     cout<<t1.name<<endl;
//     cout<<t1.dept<<endl;
//     cout<<t1.subject<<endl;
//     // getsalary function call kay ba
//     cout<<t1.getsalary()<<endl;// salary ba na shu kee zaka che da private da aww run time kay ba error ra keee
//     // da salary da member function pa zarya acess kawal shu
// // another object 
//   teacher t2;
//   t2.name="waqas ali";
//   cout<<t2.name<<endl;
//   t2.subject="mathemaitics";
//   t2.dept="english";
//   cout<<t2.subject<<endl;
//   // was dalta ma department na day instillize karay da ba da constructor kar yee was 
//   cout<<t2.dept<<endl;
  teacher t3{"abbas ","computer science","english"};

// t3.getinfo();
// was copy constructor call ku

teacher t4(t3);
// dalta da default copy constructor call kee geee
t4.getinfo();

    return 0;
}
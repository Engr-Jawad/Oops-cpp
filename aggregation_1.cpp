#include<iostream>
#include<string>
using namespace std;

class department{
    private:
      string dptname;
    
      public:
    department(string dptname){
        this->dptname=dptname;
    }
    string get_deptname(){
        return dptname;
    }

    void getinfo(){
        cout<<"department name : "<<dptname<<endl;
    }
};
class student{
    private:
     string name;
     department *dpt; // aggregate
     public:
    //  constructor to intillize vallue
     student(string name,department *dpt){
        this->name=name;
        this->dpt=dpt;
     }
// member function to get info 
     void getinfoo(){
        cout<<"student name :"<<name<<endl;
        dpt->getinfo();
     }

};
int main(){
    department d{"computer science"};
    student s{"jawad ali",&d};// dalta da address pass karay dy ma da department object agha student object ta okay
    s.getinfoo();

    return 0;
}
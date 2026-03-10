#include<iostream>
#include<vector>
using namespace std;

class juice{
    private:
    string name;
    int servings;
    public:
    juice(string name,int servings){
        this->name=name;
        this->servings=servings;
    }
    void setdata(string name,int servings){
        this->name=name;
        this->servings=servings;
    }
    void getdata(){
        cout<<"jucie name :"<<name<<endl;
        cout<<"servings    :"<<servings<<endl;
    }
    
   
};
int main(){
    juice j1("mango juice",4);
    j1.getdata();
    juice j2{
        "banana",5
    };
    j2.getdata();
    return 0;
}
#include<iostream>
using namespace std;
class car{
    private:
    string name;
    int model;
    string color;
    public:
car(){
    name="------";
    model=000;
    color="--------";
}
car(string name,int model,string color){
    this->name=name;
    this->model=model;
    this->color=color;
}
void setdata(string name,int model,string color){
    this->name=name;
    this->model=model;
    this->color=color;
}
// void getinfo(){
//     return name;
//     return model;
//     return color;
// }
void getdata(){
    cout<<"name is :"<<name<<endl;
    cout<<"model of the car is :"<<model<<endl;
    cout<<"color of the car is :"<<color<<endl;
}
};
int main(){
    car c1;
    c1.getdata();
// car c1{"toyota",2025,"brown"};
// c1.getdata();
// car c2{"bmw",2030,"white"};
// c2.getdata();

    return 0;
}
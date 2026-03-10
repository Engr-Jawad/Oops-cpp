#include<iostream>
using namespace std;

class animal{
    public:
      string name;
      string color;
    animal(string name,string color){
        this->name=name;
        this->color=color;

    }
    void getdata(){
        cout<<"the animal name is :"<<name<<endl;
        cout<<"the color of the animal is :"<<color<<endl;
    }

};


class dog : public animal{
    public:
       string sound;
    dog(string name,string  color,string sound) :animal(name,color){
        this->sound=sound;
    }
    void setdata(string name,string color,string sound){
        this->name=name;
        this->color=color;
        this->sound=sound;
    }
    void getdata(){
        cout<<"dog name is : "<<name<<endl;
        cout<<"dog legs are :"<<color<<endl;
        cout<<"sound are  :"<<sound<<endl;
    }
};
int main(){
    animal a1{"horse ","black"};
    a1.getdata();
    cout<<"*********************************\n";
    dog d1{"jack","brown","barking"};
    d1.getdata();



    return 0;

}
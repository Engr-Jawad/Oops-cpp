#include<iostream>
using namespace std;
class overriding{
    public:
    void getinfo(){
        cout<<"hi i am parent class function\n";
    }
    virtual void hello(){
        cout<<"virtual function of paraent class\n";
    }
};
class overriding2 : public overriding{
    public:
    void getinfo(){
        cout<<"hi i am child class function\n";
    }
    void hello(){
        cout<<"virtual function from child class\n";
    }

};
int main(){
    overriding o1;// dalta ba da parent class virtual function call shee
    o1.hello();
    cout<<endl;
    overriding2 o2;
    // dalta ba da function da child class call sheee okay
    o2.hello();
    return 0;
}
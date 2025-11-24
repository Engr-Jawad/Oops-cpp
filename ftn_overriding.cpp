#include<iostream>
using namespace std;
class overriding{
    public:
    void getinfo(){
        cout<<"hi i am parent class function\n";
    }
};
class overriding2 : public overriding{
    public:
    void getinfo(){
        cout<<"hi i am child class function\n";
    }

};
// da fucntion overriding matlab da dy che che kala zamiong sara dwa class yee aww pa agah kay fucntio pa same name banday yee nu 
//reumbee class da para rumbay fucntion call kee aww dwayam call da para da aghay agha hapal function call kee gee dy ta 
// function overriding wayee
int main(){
overriding o1;
o1.getinfo();
overriding2 o2;
o2.getinfo();

    return 0;
}
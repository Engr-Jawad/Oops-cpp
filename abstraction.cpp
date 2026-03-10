#include<iostream>
using namespace std;
class shape{// da vbstract class dy aww dy class object ba naa joree gee 
    // da asal kay yew template day nuro classona da para ye bluprint dy 
    virtual void draw()=0;
};
class circle : public shape{
    public:
    void draw(){
        cout<<"drawing a circle\n";
    }
};
class square: public shape{
    public: 
    void draw(){
        cout<<"square is drawing\n";
    }
};
int main(){
    circle c1;
    c1.draw();
    square s1;
    s1.draw();

    
    return 0;
}
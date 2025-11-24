#include<iostream>
#include<math.h>
using namespace std;
class shape{
    public:
    virtual void draw(){
        cout<<"unknown shape is draawn\n";

    }
    virtual float getare(){
        return 0.0;
        
    }
    
    virtual~shape(){
        
    }
};
class circle:public shape{
    private:
    float radius;
    public:
    circle(float radius){
        this->radius=radius;
    }
    void draw(){
        cout<<"drawing a circle with a radius "<<radius<<endl;
    }
    float getare(){
        cout<<"area of the circle is = ";
        return 3.14*radius*radius;

    }
    

};

class rectangle : public shape{
    private:
    double length,width;
    public:
    rectangle(double length,double width){
        this->length=length;
        this->width=width;

    }
    void draw(){
        cout<<"Drawing a rectagle with a lenth  of "<<length<<" "<<"and width of "<<width<<endl;

    }
    float getare(){
        cout<<"area of the rectangle is = ";
        return length*width;

    }
    


};
class triangle : public shape{
    private:
    double height,base;
    public:
    triangle(double height,double base){
        this->height=height;
        this->base=base;
    }
    void draw(){
        cout<<"triangle is drawn with a height "<<height<<" "<<"and width is "<<base <<endl;
    }
    float getare(){
        cout<<"area of the triangle is = ";
        return 0.5 * height * base;
    }
    
};
class square:public shape{
    private:
    double length;
    public:
    square(double length){
        this->length=length;

    }
    void draw(){
        cout<<"square is draw with the length of : "<<length<<endl;

    }
    float getare(){
        cout<<"area of the square is equall to  ";
        return length * length;
    }
};
int main(){
    shape *s=new shape();
    circle c(4);
    rectangle r(10,20);
    triangle t(10,5);
    square ss(11.0);
    s=&c;
    s->draw();
    cout<<s->getare();
    cout<<endl;
    s=&r;
    s->draw();
    cout<<s->getare();
    cout<<endl;
    s=&t;
    s->draw();
    cout<<s->getare();
    cout<<endl;
    s=&ss;
    s->draw();
    cout<<s->getare();
    return 0;
}

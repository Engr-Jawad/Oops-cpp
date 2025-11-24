#include<iostream>
#include<vector>
using namespace std;

class chai{
    private:
    string name;
    int servings;
    public:
    chai(string name,int servings){
    this->name=name;
    this->servings=servings;
    }

        
    void getinfo(){
        cout<<"name = "<<name<<endl;
        cout<<"servings = "<<servings<<endl;
    
    }


};
int main(){
    chai ch("kashmiri chai",4);
    ch.getinfo();

    return 0;
}
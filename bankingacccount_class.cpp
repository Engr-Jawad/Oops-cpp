#include<iostream>
using namespace std;
class account{
    private:
    double balance;
    string password;// da data hide shwa 
    public:
    string name;
    string address;


};
int main(){
    account a1;
    a1.name="jawad";
    a1.address="kalpani";
    cout<<a1.name<<endl;
    cout<<a1.address<<endl;
    return 0;
}
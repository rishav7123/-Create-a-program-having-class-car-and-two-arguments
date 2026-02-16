// Create a program having class car and two arguments

// Parameterized contructor
#include<iostream>
using namespace std;
class car{
    public:
    string brand;
    int speed;
    car(string b, int s){
        brand = b;
        speed = s;
    }
};

int main(){
    car c1("Audi", 150);
    car c2("TaTa", 95);
    cout<<"Brand Name "<<c1.brand<<endl<<"speed "<<c1.speed<<endl;
    cout<<"Brand Name "<<c2.brand<<endl<<"speed "<<c2.speed;

    return 0;
}
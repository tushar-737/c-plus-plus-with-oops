#include<iostream>
using namespace std;
class bike{
    public:
    int speed;
    float mileage;
    private:
    int bootspace;
};
class scooty: public bike{
    public:
    int weight;
    float price;
};
int main()
{
    scooty s;
    s.speed=100;
    s.mileage=60.5;
    s.weight=150;
    s.price=55000.75;
    cout<<"Speed: "<<s.speed<<endl;
    cout<<"Mileage: "<<s.mileage<<endl; 
    cout<<"Weight: "<<s.weight<<endl;
    cout<<"Price: "<<s.price<<endl;
    return 0;
}
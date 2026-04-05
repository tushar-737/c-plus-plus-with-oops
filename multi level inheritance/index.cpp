#include<iostream>
using namespace std;
class vechile{
    public:
    int speed;
    int price;
};
class twowheeler : public vechile{
    public:
    float mileage;
};
class scooty : public twowheeler{
    public:
    int weight;
};
int main()
{
    scooty s;
    s.speed=80;
    s.price=45000;
    s.mileage=55.5;
    s.weight=120;
    cout<<"Speed: "<<s.speed<<endl;
    cout<<"Price: "<<s.price<<endl; 
    cout<<"Mileage: "<<s.mileage<<endl;
    cout<<"Weight: "<<s.weight<<endl;
    return 0;
}
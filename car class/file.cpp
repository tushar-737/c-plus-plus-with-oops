#include<iostream>
using namespace std;
class car{
    public:
    string brand;
    string model;
    int year;
};
void print(car c){
    cout<<"Brand: "<<c.brand<<endl;
    cout<<"Model: "<<c.model<<endl;
    cout<<"Year: "<<c.year<<endl;
}
int main()
{
    car car1;
    car1.brand="Toyota";
    car1.model="Corolla";
    car1.year=2020;
    print(car1);
    car car2;
    car2.brand="Honda";
    car2.model="Civic";
    car2.year=2019;
    print(car2);
}
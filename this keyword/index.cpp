#include<iostream>
using namespace std;
class Car{
    public:
    string brand;
    string model;
    int year;
   Car (string brand, string model, int year){
       this -> brand = brand;
        this ->model = model;
        this ->year = year;
    }
};
int main(){
    Car  c1 ("Toyota", "Corolla", 2020);
    cout << "Brand: " << c1.brand << ", Model: " << c1.model << ", Year: " << c1.year << endl;
   
    return 0;
}

#include<iostream>
using namespace std;
class ff{ 
public:
    void add(int a,int b)
    {
        cout<<"Sum of two integers: "<<a+b<<endl;
    }
    void add(double a,double b)
    {
        cout<<"Sum of two doubles: "<<a+b<<endl;
    }
    void add(int a,int b,int c)
    {
        cout<<"Sum of three integers: "<<a+b+c<<endl;
    }
};
int main()
{
    ff d;
    d.add(4,5,6.7);
    d.add(4,60);
    d.add(7,4,6.5);
    return 0;
}
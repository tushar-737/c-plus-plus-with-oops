#include<iostream>
using namespace std;
class student{
    public:
    string name;
    int roll;
    int age;
student()//default constructor
{}
student(string n, int r, int a)//parameterized constructor
{
name = n;
roll = r;
age = a;
}
};
int main()
{
    student s1("Alice", 101, 20);
    cout<<"Name: "<<s1.name<<endl;
    cout<<"Roll: "<<s1.roll<<endl;
    cout<<"Age: "<<s1.age<<endl;
    
    student s2;
    s2.name = "Bob";
    s2.roll = 102;
    s2.age = 21;
    cout<<"Name: "<<s2.name<<endl;
    cout<<"Roll: "<<s2.roll<<endl;
    cout<<"Age: "<<s2.age<<endl;

     student s3(s1);//copy constructor
    cout<<"Name: "<<s3.name<<endl;
    cout<<"Roll: "<<s3.roll<<endl;
    cout<<"Age: "<<s3.age<<endl;  
}
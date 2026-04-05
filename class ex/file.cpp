#include<iostream>
using namespace std;
class student{
    public:
    string name;
    int age;
    float cgpa;
};
int main()
{
    student s1;
    s1.name="John";
    s1.age=20;
    s1.cgpa=3.5;
       student s2;
    s2.name="Raghav";
    s2.age=21;
    s2.cgpa=8.5;
    cout<<"Name: "<<s1.name<<endl<<"Age:"<<s1.age<<endl<<"Cgpa: "<<s1.cgpa<<endl;
     cout<<"Name: "<<s2.name<<endl<<"Age:"<<s2.age<<endl<<"Cgpa: "<<s2.cgpa<<endl;
}
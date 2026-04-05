#include<iostream>
using namespace std;
class student{
    public:
    string name; 
    int rollno;
    float marks;
};
void change(student s){//call by value
    s.marks=100.0;
    cout<<"Inside function - Marks: "<<s.marks<<endl;
}
void change2(student &s){//call by reference
    s.marks=100.0;
    cout<<"Inside function - Marks: "<<s.marks<<endl;
}
int main(){
    student s1;
    s1.name="David";
    s1.rollno=1;
    s1.marks=85.5;
    cout<<"Before function call - Marks: "<<s1.marks<<endl;
    change(s1);
    cout<<"After function call - Marks: "<<s1.marks<<endl;
    change2(s1);
    cout<<"After function call by reference - Marks: "<<s1.marks<<endl;
    return 0;
}
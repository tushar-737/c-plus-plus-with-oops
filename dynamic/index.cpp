#include<iostream>
using namespace std;
class student{
    public:
    int id;
    string name;
    student (int id, string name){
        this -> id=id;
        this ->name = name;
    }   
};
int main(){
    int *ptr=new int(64);
    cout<<"Value: "<<*ptr<<endl;
    student *s1=new student(201,"Charlie");
    cout << "ID: " << s1->id << ", Name: " << s1->name << endl;
}
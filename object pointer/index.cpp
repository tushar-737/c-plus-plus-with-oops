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
    student s1 (101, "Alice");
    cout << "ID: " << s1.id << ", Name: " << s1.name << endl;
    student *ptr=&s1;
   cout << "ID using pointer: " << ptr->id << ", Name using pointer: " << ptr->name << endl;
   (*ptr).id=102;
   (*ptr).name="Bob";
    cout << "After modification using pointer:" << endl;
    cout << "ID: " << s1.id << ", Name: " << s1.name << endl;
    return 0;
}
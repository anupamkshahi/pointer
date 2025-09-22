#include<iostream>
using namespace std;

class Person{
    public:
    string name;
    int age;
};
class Student: public Person{
    public:
    int rollno;
    int marks;

    void display() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Rollno: " << rollno << endl;
        cout << "Marks: " << marks << endl;
    }
};
int main(){
    Student s;
    s.name = "Anupam";
    s.age = 21;
    s.rollno = 01;
    s.marks = 100;
    s.display();
    // cout<<"Name: "<<s.name<<endl;
    // cout<<"Age: "<<s.age<<endl;
    // cout<<"Rollno: "<<s.rollno<<endl;
    // cout<<"Marks: "<<s.marks<<endl;
    return 0;
}
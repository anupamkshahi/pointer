#include<iostream>
using namespace std;
class person{
    public:
    string name;
    int age;
};
class employee: public person{
    public:
    int employeeid;
    int salary;
};
class manager: public employee{
    public:
    string department;
    int teamsize;

     void display() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Employee ID: " << employeeid << endl;
        cout << "Salary: " << salary << endl;
        cout << "Department: " << department << endl; 
        cout << "Team Size: " << teamsize << endl;
    }

};
int main(){
    manager m;
    m.name="Anupam";
    m.age=21;
    m.employeeid=201;
    m.salary=30000;
    m.department="Project Engineer";
    m.teamsize=4;
    m.display();

    return 0;
}
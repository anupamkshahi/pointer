#include<iostream>
using namespace std;

class Person{
    public:
    string name;
    void setName(string n) {
        name = n;
    }
    void displayPerson(){
        cout<<"Name: "<<name<<endl;
    }

};

class Employee:public Person{
    public:
    int employeeId;
    void setEmployeeID(int id) {
        employeeId = id;
    }
    void displayEmployeeId(){
        cout<<"Employee ID: "<<employeeId<<endl;
    }

};
class Student: public Person{
    int rollno;
    void setRollNo(int r) {
        rollno = r;
    }
     void displayStudent(){
        cout<<"Roll No: "<<rollno<<endl;
    }

};
class Intern: public Employee, public Student{
    string position;

    void displayIntern(){
        cout<<"Position: "<<position<<endl;
        displayPerson();
        displayEmployeeId();
        displayStudent();
    }
    


};
int main(){
    Intern i;
    i.setName("Anupam");
    i.setEmployeeID(101);
    i.setRollNo(21);

    i.displayIntern();
    return 0;
}
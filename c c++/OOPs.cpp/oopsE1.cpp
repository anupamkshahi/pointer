#include<iostream>
using namespace std;

class Student{ 
    private:
     string name;
     int rollno;
     float marks;
    
    public:
     void setName(string n){
        name = n;
     } 
     void setRollno(int r){
        rollno = r;
     }
     void setMarks(int m){
        marks = m;
     }
     string getName(){
        return name;
     }
     int getRollno(){
        return rollno;
     }
     float getMarks(){
        return marks;
     }
};
int main(){
    Student s;
    s.setName("Anupam");
    s.setRollno(101);
    s.setMarks(900);

    cout<<"Name: "<<s.getName()<<endl;
    cout<<"Roll no: "<<s.getRollno()<<endl;
    cout<<"Marks: "<<s.getMarks()<<endl;
    
    return 0;
}
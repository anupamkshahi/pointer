#include<iostream>
using namespace std;
class Employee{
    private:
     int baseSalary;
     int bonus;

    public:
     string name;
     void setBaseSalary(int sal){
        baseSalary=sal;
     } 
     void setBonus(int b){
        bonus=b;
     }
     int getBaseSalary(){
        return baseSalary;
     }
     int getBonus(){
        return bonus;
     }
};
int main(){
    Employee e;
    e.name=("Anupam");
    e.setBaseSalary(25000);
    e.setBonus(5000);
    cout<<"Name: "<<e.name<<endl;
    cout<<"Base salary: "<<e.getBaseSalary()<<endl;
    cout<<"Bonus: "<<e.getBonus()<<endl;
    return 0;
}
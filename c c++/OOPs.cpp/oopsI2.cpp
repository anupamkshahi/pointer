#include<iostream>
using namespace std;
class Shape{
    public:
     float area;
};
class Rectangle: public Shape{
    public:
    float length;
    float breadth;
    void getArea(){
        area=length*breadth;
    }
    void getRectangle(){
        cout<<"Enter length:"<<endl;
        cin>>length;
        cout<<"Enter Breadth: "<<endl;
        cin>>breadth;
        getArea();

    }

    void display(){
        // cout<<"length: "<<length<<endl;
        // cout<<"breadth: "<<breadth<<endl;
        cout<<"Area: "<<area<<endl;
    }
};
int main(){
    Rectangle r;
    r.getRectangle();
    r.display();
    
    return 0;
}
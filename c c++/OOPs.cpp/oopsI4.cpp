#include<iostream>
using namespace std;
class Sports{
    public:
    int sportScore;
     Sports(int s) {
        sportScore = s;
    }
};
class Academics{
    public:
    int academicScore;
     Academics(int a) {
        academicScore = a;
    }
};
class Student: public Academics,public Sports{
    public:
    Student(int s, int a) : Sports(s), Academics(a) {}

    int totalScore(){
        return sportScore+academicScore;
    }
    
};
int main(){
     Student s1(80, 90);

    cout << "Sports Score: " << s1.sportScore << endl;
    cout << "Academic Score: " << s1.academicScore << endl;
    cout << "Total Score: " << s1.totalScore() << endl;

    // s1.sportScore=80;
    // s1.academicScore=90;
    
    // cout<<"Total Score: "<<s1.totalScore()<<endl;
    return 0;
}
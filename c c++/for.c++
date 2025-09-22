#include <iostream>

using namespace std;

class Box {

  public:

   Box() {                   // Constructor

     cout << "Constructor called!" <<endl; 

  }

  ~Box() {                    // Destructor

     cout << "Destructor called!" <<endl; 

   }

}; 

int main()

{

   

  Box* myBoxArray = new Box[4];


 delete [] myBoxArray; // Delete array 

return 0;

}
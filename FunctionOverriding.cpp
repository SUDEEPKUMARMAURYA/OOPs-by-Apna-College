#include<iostream>
#include<String>
using namespace std;


class Parent{
  public:
   void show(){
    cout<<"Parent"<<endl;
   }
};

class Child : public Parent{
  public:
   void show(){
    cout<<"Child"<<endl;
   }
};

int main(){
  // Parent p1;
  Child p1;
  // p1.show(10); // int call
  p1.show(); // char call

}

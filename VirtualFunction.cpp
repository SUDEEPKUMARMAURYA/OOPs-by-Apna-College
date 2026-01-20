#include<iostream>
#include<String>
using namespace std;


class Parent{
  public:
   void getInfo(){
    cout<<"Parent Function call"<<endl;
   }

   virtual void hello(){
    cout<<"Parent virtual Function call"<<endl;
   }


};

class Child : public Parent{
  public:
    void getInfo(){
    cout<<"Child Function call"<<endl;
   }

   void hello(){
    cout<<"Child virtual Function call"<<endl;
   }
};

int main(){
  Parent p1;
  // Child p1;
  // p1.show(10); // int call
  p1.hello(); // char call

}

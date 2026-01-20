#include<iostream>
#include<String>
using namespace std;


class Shape{

   virtual void draw()=0; // auto a abstract class
};

class Circle : public Shape{
  public:
   void draw(){
    cout<<"Draw a circle"<<endl;
   }
};

int main(){
  Circle c1;
    c1.draw();
}

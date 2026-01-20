#include<iostream>
#include<String>
using namespace std;

class Person{
  public:
    string name;
    int age;

    Person(){
      cout<<"Person Constructor"<<endl;
    }

};

  class Son : public Person{

    public:
      int id;

    Son(){
      cout<<"Child Constructor"<<endl;
    }
 
  void getInfo(){
    cout<<"Name = "<<name<<endl;
    cout<<"Age = "<<age<<endl;
    cout<<"ID = "<<id<<endl;

  }
   
};




int main(){
  Son s1;
  s1.name = "Sudeep";
  s1.age = 25;
  s1.id= 8;
  s1.getInfo();
  return 0;
}

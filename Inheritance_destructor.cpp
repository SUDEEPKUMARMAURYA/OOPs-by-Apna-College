#include<iostream>
#include<String>
using namespace std;

class Person{
  public:
    string name;
    int age;

    Person(string name, int age){
      cout<<"Parent Constructor"<<endl;
      this->name=name;
      this->age=age;
    }
    ~Person(){
      cout<<"Parent Destructor"<<endl;
    }

};

class Son : public Person{

    public:
      int id;

    Son(string name, int age, int id):Person(name,age){
      cout<<"Child Constructor"<<endl;
      this->id = id;
    }
    ~Son(){
      cout<<"Child Destructor"<<endl;
    }

 
  void getInfo(){
    cout<<"Name = "<<name<<endl;
    cout<<"Age = "<<age<<endl;
    cout<<"ID = "<<id<<endl;

  }
   
};




int main(){
  Son s1("Sudeep",25,1619);
  s1.getInfo();
  return 0;
}

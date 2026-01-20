#include<iostream>
#include<String>
using namespace std;

class Person{
  public:
      string name;
      int age;
};

class Teacher : public Person{
    public:
      int salary;
      
};

class Student: public Person{
  public:
      int rollNo;
};

int main(){
  Teacher t1;
  t1.name="Sudeep";
  t1.age = 25;
  t1.salary = 30000;

  cout<<"Teacher Details"<<endl;
  cout<<"Name = "<<t1.name<<endl;
  cout<<"Age = "<<t1.age<<endl;
  cout<<"Salary = "<<t1.salary<<endl<<endl;

   Student s1;
  s1.name="Raj";
  s1.age = 15;
  s1.rollNo = 30;

  cout<<"Student Details"<<endl;
  cout<<"Name = "<<s1.name<<endl;
  cout<<"Age = "<<s1.age<<endl;
  cout<<"Roll no = "<<s1.rollNo<<endl;
}
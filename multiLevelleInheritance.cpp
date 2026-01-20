#include<iostream>
#include<String>
using namespace std;


class Person{
  public:
      string name;
      int age;

};

class Student : public Person{
  public:
    int rollNo;
};

class GradStudent : public Student{
  public:
    string researchArea;
};


int main(){
    GradStudent s1;
    s1.name = "Sudeep";
    s1.researchArea = "Project par";

    cout<<"Name = "<<s1.name<<endl;
    cout<<"Research = "<<s1.researchArea<<endl;
   
}
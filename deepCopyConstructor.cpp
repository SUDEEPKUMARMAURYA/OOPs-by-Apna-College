#include<iostream>
#include<String>
using namespace std;

class Student{
  public:
    string name;
    string branch;
    double *cgpaptr;

  Student(string name, string branch, double cgpa)  {
    this->name = name;
    this->branch= branch;
    cgpaptr = new double;
    *cgpaptr = cgpa;

  }
  Student(Student &obj)  {
    this->name = obj.name;
    this->branch= obj.branch;
    cgpaptr = new double;
    *cgpaptr = *obj.cgpaptr;

  }

  void getInfo(){
    cout<<"Name = "<<name<<endl;
    cout<<"Branch = "<<branch<<endl;
    cout<<"CGPA = "<<*cgpaptr<<endl;

  }
    
};




int main(){
  Student s1("Ram", "cse", 8.5);
  Student s2(s1);
  s1.getInfo();
  *(s2.cgpaptr) = 9.2;
  s1.getInfo();

  s2.name= "Neha";
  s2.getInfo();
  return 0;
}

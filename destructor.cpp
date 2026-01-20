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
  ~Student(){
    delete cgpaptr;
    cout<<"I delete Everything";
  }

  void getInfo(){
    cout<<"Name = "<<name<<endl;
    cout<<"Branch = "<<branch<<endl;
    cout<<"CGPA = "<<*cgpaptr<<endl;

  }
    
};




int main(){
  Student s1("Ram", "cse", 8.5);
  s1.getInfo();
  return 0;
}

#include<iostream>
#include<String>
using namespace std;


class Student{
  public:
  string name;

    Student(){
      cout<<"Non- Parametarize"<<endl;
    }
    Student(string name){
      cout<<"Parametarize"<<endl;
    }

};

int main(){
  // Student s1;  //non-parametarize call
  Student s1("Sudeep"); //parametarize call

}

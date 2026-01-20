#include<iostream>
#include<String>
using namespace std;

class Teacher{
    // properties/ attribute

  private:
      double salary;
  public:
        
        Teacher(){
          dept= "Computer Science And Engineering";
        }
        string name;
        
        // double salary;
        string subject;
        string dept;

    //Method
      void changeDept(string newDept){
          dept=newDept;
      }

      //setter
    void setSalary(double s){
      salary=s;
    }
      //getter
    double getSalary(){
      return salary;
    }
};




int main(){
  Teacher t1;
  t1.name = "Sudeep";
  t1.subject = "OOPS";
  t1.setSalary(25000);

  cout<<t1.name<<endl;
  cout<<t1.dept<<endl;
  cout<<t1.subject<<endl;
  cout<<t1.getSalary()<<endl;

  return 0;
}

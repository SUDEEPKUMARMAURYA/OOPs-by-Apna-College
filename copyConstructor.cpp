#include<iostream>
#include<String>
using namespace std;

class Teacher{
    // properties/ attribute

  private:
      double salary;
  public:
        // Non-Parameterized constructor
        // Teacher(){
        //   dept= "Computer Science And Engineering";
        // }

        Teacher(string n, string s, string d, double sal ){
          name = n;
          subject = s;
          dept = d;
          salary = sal;
        }
        string name;
        string subject;
        string dept;

    //Method
      void changeDept(string newDept){
          dept=newDept;
      }

   void getInfo(){
    cout<<"Name = "<<name<<endl;
    cout<<"Subject = "<<subject<<endl;
    cout<<"Department = "<<dept<<endl;
    cout<<"Salary = "<<salary<<endl;
   }
};




int main(){
  Teacher t1("Sudeep","Cpp","CSE",25000);
  Teacher t2(t1);  // default copy constructor invoke
  t2.getInfo();



  return 0;
}

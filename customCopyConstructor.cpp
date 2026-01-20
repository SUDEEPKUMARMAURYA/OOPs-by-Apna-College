#include<iostream>
#include<String>
using namespace std;

class Teacher{
    // properties/ attribute

  private:
      double salary;
  public:
        string name;
        string subject;
        string dept;
        // Non-Parameterized constructor
        // Teacher(){
        //   dept= "Computer Science And Engineering";
        // }

        Teacher(string name, string subject, string dept, double salary ){
          this->name = name;
          this->subject = subject;
          this->dept = dept;
          this->salary = salary;
        }

        //custom copy constructor
        Teacher(Teacher &orgObj ){

            cout<<"I am custom copy constructor"<<endl;
          this->name = orgObj.name;
          this->subject = orgObj.subject;
          this->dept = orgObj.dept;
          this->salary = orgObj.salary;
        }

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
  Teacher t2(t1); //custom copy constructor invoke 
  t2.getInfo();





  return 0;
}

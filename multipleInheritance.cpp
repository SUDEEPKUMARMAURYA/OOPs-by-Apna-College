#include <iostream>
#include <String>
using namespace std;

class Student
{
public:
  string name;
  int rollNo;
};

class Teacher
{
public:
  string subject;
};

class TA : public Student, public Teacher
{
};

int main()
{
  TA s1;
  s1.name = "Sudeep";
  s1.rollNo = 1503;
  s1.subject = "CSE";

  cout << "Name = " << s1.name << endl;
  cout << "Roll No = " << s1.rollNo << endl;
  cout << "Subject = " << s1.subject << endl;
}
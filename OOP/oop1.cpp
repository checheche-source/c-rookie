#include <iostream>
#include <string>
using namespace std;

class Student
{
private:
   string name;
   string gender;
   string position;
   int age;
   int gpa;
   int id;

public:
   Student(string myname, string mygender, string myposition, int myage, int mygpa, int myid)
   {
      name = myname;
      gender = mygender;
      position = myposition;
      age = myage;
      gpa = mygpa;
      id = myid;
   };

   void head()
   {
      cout << "==========STUDENT INFORMATION==========" << endl;
   }

   void body()
   {
      cout<< name << " | " << gender << " | " << position << " | " << age << " | " << gpa << endl;
   }
   void fot()
   {
      cout << "ID : " << id << " " <<  "My name" << " " << name << " " << gender << " . I'm " << age << " At the university I study  " << position << " " << " my GPA is " << gpa << endl;
   }
};

int main()
{
   Student stu1("Tong Chanseyha", "male", "ITE", 17, 3,1);
   Student stu2("Pan seyha", "female", "IFL", 18, 1 ,2);
   Student stu3("GUGUGAGA", "male", "ITC", 19, 9 ,3);

   stu1.head();

   cout << "=============STUDENT 1=============" << endl;

   stu1.body();
   stu1.fot();

   cout << "=============STUDENT 2=============" << endl;
   stu2.body();
   stu2.fot();

   cout << "=============STUDENT 3=============" << endl;
   stu3.body();
   stu3.fot();

   return 0;
}
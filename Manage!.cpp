#include <iostream>
#include <string.h>

using namespace std;

class Teacher{
    public:
    string name;
    string subject;
    string mentor;
    int age;
    int year;

    Teacher(aname, asubject, amentor, aage, ayear){
    aname = name;
    amentor = mentor;
    aage = age;
    ayear = year;

    }
};

class Student{
    public:
    string name;
    string major;
    string club;
    int age;
    int password;

    Student(aname, amajor, aclub, aage, apassword){
    aname = name;
    amajor = major;
    aclub = club;
    aage = age;
    apassword = password;


    }
};

int main(){
    //A program to create classes to store student and teacher details in an institution

  Teacher Teacher1("Professor Small","Operating Systems","Sergio Makkinah",45,3);
 /* Teacher1.name = ;
  Teacher1.subject = ;
  Teacher1.mentor = ;
  Teacher1.age = ;
  Teacher1.year = 3;*/


  Teacher Teacher2("Edward Franks","Introduction To cyber Security","Salim Jetsen",37,4);
  /*Teacher2.name = ;
  Teacher2.subject = ;
  Teacher2.mentor = ;
  Teacher2.age = 37;
  Teacher2.year = 4;


  Teacher Teacher3;
  Teacher3.name = "Jayson Mark";
  Teacher3.subject = "Database Management Systems";
  Teacher3.mentor = "Sir Alex darwin";
  Teacher3.age = 67;
  Teacher3.year = 1;


  Teacher Teacher4;
  Teacher4.name = "Suzanne Pellegrinni";
  Teacher4.subject = "Programming And Machine Learning";
  Teacher4.mentor = "Arsenne Lupin";
  Teacher4.age = 46;
  Teacher4.year = 2;*/

  cout << "\n================   Teachers Data   =================\n";
  cout << "Name : " << Teacher1.name<<endl;
  cout << "Subject "<< Teacher1.subject <<endl;
  cout << "Mentor : "<< Teacher1.mentor<<endl;
  cout << "Age : "<< Teacher1.age<<endl;
  cout << "Year inCharge : "<<Teacher1.year<<endl;
  cout <<"\n===========  Teacher One   ========================\n";


  cout << "\n================   Teachers Data   =================\n";
  cout << "Name : " << Teacher2.name<<endl;
  cout << "Subject "<< Teacher2.subject <<endl;
  cout << "Mentor : "<< Teacher2.mentor<<endl;
  cout << "Age : "<< Teacher2.age<<endl;
  cout << "Year inCharge : "<<Teacher2.year<<endl;
  cout <<"\n===========  Teacher Two   ========================\n";


 /* cout << "\n================   Teachers Data   =================\n";
  cout << "Name : " << Teacher3.name<<endl;
  cout << "Subject "<< Teacher3.subject <<endl;
  cout << "Mentor : "<< Teacher3.mentor<<endl;
  cout << "Age : "<< Teacher3.age<<endl;
  cout << "Year inCharge : "<<Teacher3.year<<endl;
  cout <<"\n===========  Teacher Three   ========================\n";


  cout << "\n================   Teachers Data   =================\n";
  cout << "Name : " << Teacher4.name<<endl;
  cout << "Subject "<< Teacher4.subject <<endl;
  cout << "Mentor : "<< Teacher4.mentor<<endl;
  cout << "Age : "<< Teacher4.age<<endl;
  cout << "Year inCharge : "<<Teacher4.year<<endl;
  cout <<"\n===========  Teacher Four   ========================\n";*/

  Student Student1("Wakoli Ian Wangila","Computer Science","Wildlife Club",18,2007);
  /*Student1.name = ;
  Student1.major = ;
  Student1.club = ;
  Student1.age = 18;
  Student1.password = 2007;*/


  Student Student2("Rose Smith","Computer Engineering","Practitioners Club",32,2014);
 /* Student2.name = ;
  Student2.major = ;
  Student2.club = ;
  Student2.age = 32;
  Student2.password = 2014;


  Student Student3;
  Student3.name = "Cliffton De Morgan ";
  Student3.major = "Civil Engineering";
  Student3.club = "Real Builder's Club";
  Student3.age = 29;
  Student3.password = 2015;


  Student Student4;
  Student4.name = "Sylvanus Victor";
  Student4.major = "Chemical Engineering";
  Student4.club = "Scientist Club";
  Student4.age = 40;
  Student4.password = 2017;


  Student Student5;
  Student5.name = "Surprise Sunrise";
  Student5.major = "Nursing ";
  Student5.club = "Nursing Club";
  Student5.age = 20;
  Student5.password = 2013;


  Student Student6;
  Student6.name = "Anderson Bruce";
  Student6.major = "Political Science and Public Administration";
  Student6.club = "VolleyBall Club";
  Student6.age = 28;
  Student6.password = 2012;


  Student Student7;
  Student7.name = "Joel Shayne";
  Student7.major = "Clinical Medicine";
  Student7.club = "Young Life Club";
  Student7.age = 19;
  Student7.password = 2008;


  Student Student8;
  Student8.name = "Richard York";
  Student8.major = "Cyber Forensics";
  Student8.club = "Wildlife Club";
  Student8.age = 28;
  Student8.password = 2009;


  Student Student9;
  Student9.name = "Pretty Parris";
  Student9.major = "Computer Science";
  Student9.club = "Drama Club";
  Student9.age = 38;
  Student9.password = 2011;


  Student Student10;
  Student10.name = "Mirran Valencia";
  Student10.major = "Environmental And Material Science";
  Student1.club = "UNESCO Club";
  Student10.age = 25;
  Student10.password = 2010;


  Student Student11;
  Student11.name = "Jayden Smith";
  Student11.major = "Data Science";
  Student11.club = "Rotaract Club";
  Student11.age = 23;
  Student11.password = 2020;*/

  cout << "\n================   Students Data   =========================\n";
  cout << "Name : "<<Student1.name<<endl;
  cout << "Major : "<< Student1.major<<endl;
  cout << "Club : "<<Student1.club<<endl;
  cout << "Age : "<<Student1.age<<endl;
  cout << "Password : "<<Student1.password<<endl;
  cout << "\n================    Student One    ==========================\n";

   cout << "\n================   Students Data   =========================\n";
  cout << "Name : "<<Student2.name<<endl;
  cout << "Major : "<< Student2.major<<endl;
  cout << "Club : "<<Student2.club<<endl;
  cout << "Age : "<<Student2.age<<endl;
  cout << "Password : "<<Student2.password<<endl;
  cout << "\n================    Student Two    ==========================\n";

  /* cout << "\n================   Students Data   =========================\n";
  cout << "Name : "<<Student3.name<<endl;
  cout << "Major : "<< Student3.major<<endl;
  cout << "Club : "<<Student3.club<<endl;
  cout << "Age : "<<Student3.age<<endl;
  cout << "Password : "<<Student3.password<<endl;
  cout << "\n================    Student Three    ==========================\n";

   cout << "\n================   Students Data   =========================\n";
  cout << "Name : "<<Student4.name<<endl;
  cout << "Major : "<< Student4.major<<endl;
  cout << "Club : "<<Student4.club<<endl;
  cout << "Age : "<<Student4.age<<endl;
  cout << "Password : "<<Student4.password<<endl;
  cout << "\n================    Student Four    ==========================\n";

   cout << "\n================   Students Data   =========================\n";
  cout << "Name : "<<Student5.name<<endl;
  cout << "Major : "<< Student5.major<<endl;
  cout << "Club : "<<Student5.club<<endl;
  cout << "Age : "<<Student5.age<<endl;
  cout << "Password : "<<Student5.password<<endl;
  cout << "\n================    Student Five    ==========================\n";

   cout << "\n================   Students Data   =========================\n";
  cout << "Name : "<<Student6.name<<endl;
  cout << "Major : "<< Student6.major<<endl;
  cout << "Club : "<<Student6.club<<endl;
  cout << "Age : "<<Student6.age<<endl;
  cout << "Password : "<<Student6.password<<endl;
  cout << "\n================    Student Six    ==========================\n";

   cout << "\n================   Students Data   =========================\n";
  cout << "Name : "<<Student7.name<<endl;
  cout << "Major : "<< Student7.major<<endl;
  cout << "Club : "<<Student7.club<<endl;
  cout << "Age : "<<Student7.age<<endl;
  cout << "Password : "<<Student7.password<<endl;
  cout << "\n================    Student Seven    ==========================\n";

   cout << "\n================   Students Data   =========================\n";
  cout << "Name : "<<Student8.name<<endl;
  cout << "Major : "<< Student8.major<<endl;
  cout << "Club : "<<Student8.club<<endl;
  cout << "Age : "<<Student8.age<<endl;
  cout << "Password : "<<Student8.password<<endl;
  cout << "\n================    Student Eight    ==========================\n";

   cout << "\n================   Students Data   =========================\n";
  cout << "Name : "<<Student9.name<<endl;
  cout << "Major : "<< Student9.major<<endl;
  cout << "Club : "<<Student9.club<<endl;
  cout << "Age : "<<Student9.age<<endl;
  cout << "Password : "<<Student9.password<<endl;
  cout << "\n================    Student Nine    ==========================\n";

   cout << "\n================   Students Data   =========================\n";
  cout << "Name : "<<Student10.name<<endl;
  cout << "Major : "<< Student10.major<<endl;
  cout << "Club : "<<Student10.club<<endl;
  cout << "Age : "<<Student10.age<<endl;
  cout << "Password : "<<Student10.password<<endl;
  cout << "\n================    Student Ten    ==========================\n";

   cout << "\n================   Students Data   =========================\n";
  cout << "Name : "<<Student11.name<<endl;
  cout << "Major : "<< Student11.major<<endl;
  cout << "Club : "<<Student11.club<<endl;
  cout << "Age : "<<Student11.age<<endl;
  cout << "Password : "<<Student11.password<<endl;
  cout << "\n================    Student Eleven    ==========================\n";*/

  cout << "\n================   Small Group Of Schools   ===============\n";

  return 0;
}

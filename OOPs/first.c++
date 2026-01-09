
// use of the this keyword
// it is used to differentiate between the object variable and the parameters
#include<iostream>
using namespace std;
class Student{
public:
    int id;
    string name;

    Student(int id , string name){
        this->id = id;
        this->name = name;

    };



};

int main(){
    Student *s1 = new Student(1,"Sohail");
    Student s2(2,"Rizwan");
   
    return 0;
}
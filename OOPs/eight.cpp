#include<iostream>
using namespace std;
class Printer{
    public:
    void Print(int a){
        cout<<"Printing int :"<<a<<"\n";
    };

    void Print(double b){
        cout<<"Printing double :"<<b<<"\n";
    };

    void Print(string name){
        cout<<"Printing string :"<<name<<"\n";
    };


};
int main(){
    Printer s1;
    s1.Print(10);
     s1.Print("Sohail");
      s1.Print(3.546);
    return 0;
}
#include<iostream>
using namespace std;
class Vehicle{
    public:
    virtual void startEngine() = 0;
};

class Car : public Vehicle{
    void startEngine() override{
        cout<<"Car Engine started"<<endl;
    }
};

class Bike : public Vehicle{
    void startEngine() override{
        cout<<"Car Engine started"<<endl;
    }
};

int main(){
    Vehicle *v1 = new Car();
    Vehicle* v2 = new Bike();

    v1->startEngine();


    return 0;
}
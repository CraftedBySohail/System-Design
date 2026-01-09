// ❓ Question 1:

// Create a class Car such that:

// It has a static variable totalCars

// Every time a Car object is created, totalCars increases by 1

// Print total number of cars created

#include<iostream>
using namespace std;
class Car{
    private:
    static int total_cars;
    
    public:
    Car(){
        total_cars++;
    };

    static int totalcar(){
        return total_cars;
    };


    

};

int Car::total_cars = 0;

int main(){
    cout<<"The total number of car is :"<<Car::totalcar();
    return 0;
}

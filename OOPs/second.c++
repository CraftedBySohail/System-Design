// implementing the method chaining 
#include<iostream>
using namespace std;
class Counter{
    private:
    int count = 0;

    public:
    Counter(int count){
        this->count = count;

    };

    Counter& increment(){
        this->count++;
        return *this;
    };

    Counter& decrement(){
        this->count--;
        return *this;
    };
    
    void show(){
       cout<<this->count;
    }







};

int main(){
    Counter c(8);
    c.increment().increment().increment().show();
    return 0;
}
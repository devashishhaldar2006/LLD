#include<iostream>
#include<string>
using namespace std;
class Car{
public:
    virtual void accelerate()=0;
    virtual void shiftGear(int gear) =0;
    virtual void brake()=0;
    virtual void startEngine()=0;
    virtual void stopEngine()=0;

    ~Car(){}
};
class LuxuryCar: public Car{
public:
    string brand;
    string model;
    bool isEngineOn;
    int currentSpeed;
    int currentGear;
    LuxuryCar(string brand,string model){
        this->brand=brand;
        this->model=model;
        currentGear=0;
        currentSpeed=0;
        isEngineOn=false;
    }
    void startEngine(){
        isEngineOn=true;
        cout<<"Engine is on niggahs"<<endl;
    }
    void accelerate(){
        if(!isEngineOn){
            cout<<"Start the engine first niggah"<<endl;
        }
        currentSpeed+=20;
        cout<<"Current speed is: "<<currentSpeed<<endl;
    }
    void shiftGear(int gear){
        if(!isEngineOn){
            cout<<"Start the engine first niggah"<<endl;
        }
        currentGear=gear;
        cout<<"Gear is: "<<currentGear<<endl;
    }
    void brake(){
        if(!isEngineOn){
            cout<<"Start the engine first niggah"<<endl;
        }
        currentSpeed-=20;
        if(currentSpeed<0) currentSpeed=0;
        cout<<"here goes nothing brake: "<<currentSpeed<<endl;
    }
    void stopEngine(){
        currentSpeed=0;
        currentGear=0;
        isEngineOn=false;
    }
};
int main(){
    Car* myCar=new LuxuryCar("Ford","Mustang");
    delete myCar;
}
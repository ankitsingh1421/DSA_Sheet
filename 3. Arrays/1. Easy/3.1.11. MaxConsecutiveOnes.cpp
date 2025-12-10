// // /*
// // Given an array that contains only 1 and 0 return the count of maximum consecutive ones in the array.
// // */


// // #include <bits/stdc++.h>
// // using namespace std;

// // void countOne(int arr[], int n) {
// //     int c=0, maxc=0;
// //     for(int i=0; i<n; i++) {
// //         if(arr[i]==1){
// //             c++;
// //             if(c>maxc)
// //                 maxc=c;
// //         }
// //         else
// //             c=0;
// //     }
// //     cout << "Max consecutive 1s: " << maxc << endl;
// // }

// // int main()
// // {
// //     int n;
// //     cout << "Enter size of Array: "; cin >> n;
// //     int arr[n]={0};
// //     for(int i = 0; i < n; i++){
// //         cin >> arr[i];
// //     }
// //     countOne(arr, n);
// // }


// #include<iostream>
// using namespace std ;

// class vehical(
//     public:
//     void veh(){
//         cout<<"this is vehical";
//     }
    
// );class car : public vehical ;
//  public vehical (
//     string color : "black",
//     string type: "SUV",

//     public:

//     void name(){
//         cout<<"color of car is "<<color;
//         cout<<endl;
//         cout<<"type  of car is "<<type;
//     }
// )


// int main(



//     return 0 ;
// )


#include <iostream>
#include <string>
using namespace std ;

class Vehicle {
protected:
    string make;
    string model;
    int year;
    bool running;

public:
    Vehicle(const string& make_, const string& model_, int year_)
        : make(make_), model(model_), year(year_), running(false) {}

    virtual ~Vehicle() = default;

    virtual void start() {
        if (!running) {
            running = true;
            cout << "" << getType() << " started.\n";
        } else {
            cout << "" << getType() << " is already running.\n";
        }
    }

    virtual void stop() {
        if (running) {
            running = false;
            cout << "" << getType() << " stopped.\n";
        } else {
            cout << "" << getType() << " is already stopped.\n";
        }
    }

    virtual string info() const {
        return std::to_string(year) + " " + make + " " + model;
    }

    virtual string getType() const {
        return "Vehicle";
    }
};

class Car : public Vehicle {
private:
    int doors;
public:
    Car(const string& make_, const string& model_, int year_, int doors_)
        : Vehicle(make_, model_, year_), doors(doors_) {}

    void openTrunk() const {
    cout << "Trunk is open.\n";
    }

    // override start to add car-specific behavior
    void start() override {
        if (!running) {
            running = true;
            cout << getType() << " engine (car) started.\n";
        } else {
            cout << getType() << " is already running.\n";
        }
    }

    string info() const override {
        return Vehicle::info() + " (" + to_string(doors) + "-door)";
    }

    string getType() const override {
        return "Car";
    }
};

int main() {
    // create a Car instance
    Car myCar("Hyundai", "i20", 2020, 4);

    cout << "Info: " << myCar.info() << "\n";
    myCar.start();
    myCar.openTrunk();
    myCar.stop();

    // use polymorphism
    Vehicle* v = new Car("Toyota", "Corolla", 2022, 4);
    cout << "Info (via Vehicle*): " << v->info() << "\n";
    v->start();
    v->stop();
    delete v; // calls virtual destructor

    return 0;
}

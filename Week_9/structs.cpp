#include <iostream>
#include <cctype>
using namespace std;
struct Car{
    string name;
    string color;
    string model;
    string make;
    int year;
    int engineCapacity;
};
int main(){
    int cars_above_660_CC =0, cars_above_1000_CC=0, cars_above_1500_CC=0;
    int size;
    int red = 0, white = 0;
    int cars = 0; 
    cout << "Enter size of Array ";
    cin >> size;
    Car myCar[size];
    for(int i = 0; i < size; i++){
        cout << "Enter car name: ";
        cin >> myCar[i].name;
        cout << "Enter car color: ";
        cin >> myCar[i].color;
        cout << "Enter car model: ";
        cin >> myCar[i].model;
        cout << "Enter car make: ";
        cin >> myCar[i].make;
        cout << "Enter car year: ";
        cin >> myCar[i].year;
        cout << "Enter car engine capacity: ";
        cin >> myCar[i].engineCapacity;
        cars++;
    }
    for(int i = 0; i < size; i++){
        for(int i = 0; i < myCar[i].color.size(); i++){
            tolower(myCar[i].color[i]);
        }
        if(myCar[i].color == "red"){
            red++;
        } else if(myCar[i].color == "white"){
            white++;
        }
        if(myCar[i].engineCapacity>= 660 && myCar[i].engineCapacity < 1000){
          cars_above_660_CC++;
        } else if(myCar[i].engineCapacity >= 1000 && myCar[i].engineCapacity < 1500){
          cars_above_1000_CC++;  
        } else if(myCar[i].engineCapacity >= 1500){
          cars_above_1500_CC++;
        }
    }
    for(int i = 0; i < size; i++){
    }

    cout << "Total cars processed: " << cars << endl;
    cout << "Total red cars: " <<red << endl;
    cout << "Total white cars: " <<white << endl;
    cout << "Cars between 660cc and 999cc engine " <<cars_above_660_CC << endl;
    cout << "Cars between 1000cc and 1499cc engine " <<cars_above_1000_CC << endl;
    cout << "Cars above 1500cc engine " <<cars_above_1500_CC << endl;
    return 0;

}
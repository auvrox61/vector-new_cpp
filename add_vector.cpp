#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<string>cars={"Honda","Hyundai","Suzuki","Mercedes-Benz","BMW"};
    for(string car:cars){
        cout<<car<<endl;
    }
    cout<<endl;
    cars.push_back("Bentley");
    cars.push_back("Volkswagen");
    for(string added_car_list:cars){
        cout<<added_car_list<<endl;
    }
    cout<<endl;
    cars.pop_back();
    cars.pop_back();
    cars.pop_back();
    cars.pop_back();
    for(string shrunked_car_list:cars){
        cout<<shrunked_car_list<<endl;
    }
    return 0;
}
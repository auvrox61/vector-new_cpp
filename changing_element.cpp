#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<string>bikes={"Honda","Yamaha","Kawasaki","Suzuki"};
    for(string bike:bikes){
        cout<<bike<<endl;
    }
    bikes.at(2)="TVS";
    cout<<endl;
    for(string bikeNow:bikes){
        cout<<bikeNow<<endl;
    }
    return 0;
}
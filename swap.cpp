#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int>numbers={4,5,6};
    vector<int>nums={1,2,3};
    numbers.swap(nums);
    for(int numb:numbers){
        cout<<numb<<endl;
    }  for(int n:nums){
        cout<<n<<endl;
    }
    return 0;
}
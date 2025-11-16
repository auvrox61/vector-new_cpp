#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<string>fruits={"Apple","Banana","Cherry"};
    for(string frt:fruits){
        cout<<frt<<endl;
    }
    cout<<endl;
    fruits.insert(fruits.begin(),"Jackfruit");
    fruits.insert(fruits.begin()+1,"Mango");
    for(string secFrt:fruits){
        cout<<secFrt<<endl;
    }
    cout<<endl;
    fruits.erase(fruits.begin()+1,fruits.begin()+3);
    for(string thrFrt:fruits){
        cout<<thrFrt<<endl;
    }
    return 0;
}
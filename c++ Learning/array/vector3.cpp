#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int>v1;
    for(int i=0;i<=5;i++){
        v1.push_back(i);
    }

    cout<<v1.front()<<endl;
    cout<<v1.back()<<endl;

    for(auto i=v1.begin(); i!=v1.end();i++){
        cout<<*i<<" ";
    }
}



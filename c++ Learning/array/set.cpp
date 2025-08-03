#include<iostream>
#include<set>
using namespace std;
int main(){
    set<int>s={10,20,30,40};

    cout<<"set element :";
    for(auto it=s.begin(); it != s.end(); ++it){
        cout<<*it<<" ";
    }
    return 0;
}
#include<iostream>
#include<vector>

using namespace std;

int main(){
    vector<int>v1;

    for(int i=0;i<=4;i++){
        v1.push_back(i);
    }
    cout<<"displaying elements of vector using begin() and end()\n";
    for(auto i=v1.begin(); i!=v1.end();i++){
        cout<<*i<<" ";
    }
    cout<<"\nvector.font: \n"<<
    v1.front();
    cout<<"\nvector.back: \n"<<
    v1.back();
    v1.insert(v1.begin(),8);
    cout<<"\nvector elements after the insertion of element \n using vector.insert()\n";  




    for(auto x=v1.begin(); x!=v1.end(); ++x){
        cout<<*x<<" ";
    }
    return 0;
    
}
#include<iostream>
#include<array>
using namespace std;
int main(){
    array<int,4> arr={40,100,0,-10};

cout<<"Displaying the array elements:"<<endl;
for(int i=0;i<arr.size();i++){
    cout<<arr.at(i)<<" ";
}
cout<<endl;
cout<<"Displaying the array element using index notation"<<endl;
cout<<arr[0]<<"\n";
cout<<arr[2]<<"\n";
cout<<"first elemnt:\n";
cout<<arr.front()<<endl;
cout<<"lastt elemnt:\n";
cout<<arr.back()<<endl;

return 0;
}
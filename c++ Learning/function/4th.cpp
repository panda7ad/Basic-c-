#include<iostream>
using namespace std;
int fact(int n){
    int product=1;
    for(int x=1;x<=n;x++){
        product*=x;
        
    }
    return product;
}
int main(){
    int r=fact(5);
    cout<<r<<endl;
    return 0;
}

// x<=n(5)         prod        pro*x
// 1               1           1*1=1
// 2               1           1*2=2
// 3               2           2*3=6
// 4               6           6*4=24
// 5               24          24*5=120      
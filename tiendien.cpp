#include <iostream>
using namespace std;
int main(){
    int n,tien;
    cin>>n;
    if (n<17){
        tien=n*7000;
        cout<<tien;
    }
    if (n>16 && n<51){
        tien=(16*7000)+(n-16)*8500;
        cout<<tien;
    }
    if (n>50){
        tien=(16*7000)+(34*8500)+(n-50)*100000;
        cout<<tien;
    }
    return 0;
}
#include <iostream>
using namespace std;

//nhập a và b và xuất tổng của 2 số
int main(){
    int n;
    cin >> n;   
    switch(n){
        case 1 : case 3 : case 5 : case 7 : case 8 : case 10 : case 12 :
        cout << "Thang co 31 ngay \n";
        break;
        case 4 : case 6 : case 9 : case 11 :
        cout << "Thang co 30 ngay \n";
        break;
        case 2 :
        cout << "Thang co 28 ngay \n";
        break;
        default : 
        cout << "Du lieu khong hop le";
    }
    return 0;
}
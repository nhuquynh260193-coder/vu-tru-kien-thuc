#include <iostream>
using namespace std;

int main(){
    int ngay, thang, nam;
    cin >> ngay >> thang >> nam;
    if( nam >= 1900 && thang >=1 && thang < 13){
        if( (thang == 1 || thang == 3 || thang == 5 || thang == 7 || thang == 8 || thang == 10 || thang == 12) &&  (ngay > 0 && ngay <= 31 )){
            cout << "YES";
        }
        else if( (thang == 4 || thang == 6 || thang == 9 || thang == 11) && (ngay > 0 && ngay <= 30)){
            cout << "YES";
        }
        else if(thang == 2 && (nam % 400 == 0 || ((nam % 4 == 0) && (nam % 100 != 0)) && (ngay > 0 && ngay <= 29))){
            cout << "YES";
        }
        else if ( thang == 2 && (!( nam % 400 == 0 || (nam % 4 == 0) && (nam % 100 != 0))) && (ngay > 0 && ngay <= 28) ){
            cout << "YES";
        }
        } 
        else cout << "NO";
    return 0;
}
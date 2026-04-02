#include <iostream>
using namespace std;

int main(){
    int a, b, c, d, e, f;
    cin >> a >> b >> c >> d >> e >> f;
    int s;
    cin >> s;
    if (s == 1 ){
        if ( a + b + c > d + e + f){
            cout << "VN" << endl;
        }
        else if ( a + b + c < d + e + f){
            cout << "TL" << endl;
        }
        else cout << "TIE" << endl;
    }
    if (s == 2){
        if ( a > d){
            cout << "VIE" << endl;
        } 
        else if ( a < d ){
            cout << "TL" << endl;
        }
        else {
            if ( b > e ){
                cout << "VN" << endl;
            }
            else if ( b < e ){
                cout << "TL" << endl;
            }
            else{
                if ( c > f ){
                    cout << "VN" << endl;
                } else if ( c < f ){
                    cout << "TL" << endl;
                }
                
            }
        }
    }
}
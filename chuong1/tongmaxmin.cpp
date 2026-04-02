#include <iostream>

using namespace std;

int main() {
    int n;
    cin >> n;
    int a = n / 1000;
    int b = (n / 100 ) % 10;
    int c = (n / 10) % 10;
    int d = n % 10;
    int max = a;
    if (b > max){
        max = b;
    }
    if( c > max ){
        max = c;
    
    }
    if( d > max ){
        max = d;
    }
    int min = a;
    if (b < min){
        min = b;
    }
    if (c < min){
        min = c;
    }    
    if (d < min){
        min = d;
    }
    cout << max + min << endl;
    return 0;
}

    
   
  
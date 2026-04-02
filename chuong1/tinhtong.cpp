#include <iostream>
using namespace std;
int main(){
    // int n;
    // cin >> n;
    /* tinh tong cac so tu 1 den n
    long long tong = (1ll*n*(n+1))/2;*/

    /* tinh tong 1^2 +2^2 + 3^2 +...+n^2
    long long tong = (1ll*n*(n+1)*(2*n+1))/6;*/
    
    /* tinh tong 1/1*2 + 1/2*3 + 1/3*4 +...+ 1/n*(n+1)
    double tong = 1- 1/((double)n+1); */

    /* tinh tong 2 + 4 + 6 + 8 +...+ 2*n
    long long tong = 1ll*n*(n+1); */
    
    /* tinh tong: - 1 + 2 - 3 + 4 - 5 + 6 +...+(-1)^n*n 
    long long n;
    cin >> n;
    if( n % 2 == 0 ){
        cout << n / 2;
    }
    else{
    cout << (- n - 1)/2;
    }
    */
    
    
    return 0; 
}
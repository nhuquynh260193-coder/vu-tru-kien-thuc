// nhập vào 1 số nguyen a, neu tong cac chu so le cua a chia het cho tong cac chu so chan cua a thi xuat "YES" nguoc lai xuat "NO"
#include <bits/stdc++.h>
using namespace std;

int main(){
    long long a;
    cin >> a;
    int tong_chan = 0;
    int tong_le = 0;
    while (a!=0){
        int k = a % 10;
        if ( k % 2 == 0) tong_chan += k;
        else tong_le += k;
        a /= 10;
    }
    if ( tong_chan != 0 && tong_le % tong_chan == 0)
        cout << "YES";
    else{
        cout << "NO";
    }

    return 0;
}
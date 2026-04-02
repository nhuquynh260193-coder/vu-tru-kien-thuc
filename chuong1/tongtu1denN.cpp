#include <iostream>

using namespace std;

int main() {
    int n;
    long long tong = 0; 
    cin >> n;
    for (int i = 1; i <= n; i++) {
        // Cộng i vào biến tong trong mỗi lần lặp
        tong = tong + i;
    }

    // 3. Xuất kết quả
    cout << "\nTong cac so tu 1 den " << n << " la: " << tong << endl;

    return 0;
}
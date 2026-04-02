#include <iostream>

using namespace std;

int main() {
    int n;
    long long tong_le = 0;
    cin >> n;
    for (int i = 1; i <= n; i = i + 2) { 
        // Cộng i vào biến tong_le
        tong_le = tong_le + i;
    }

    // 3. Xuất kết quả
    cout << "\nTong cac so le tu 1 den " << n << " la: " << tong_le << endl;

    return 0;
}
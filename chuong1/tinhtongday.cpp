#include <iostream>

using namespace std;

int main() {
    long long n; 
    int tong_chu_so = 0; 
    cin >> n;
    while (n > 0) {
        // Tách chữ số cuối cùng (n % 10)
        int chu_so = n % 10;
        
        // Cộng chữ số vừa tách vào tổng
        tong_chu_so += chu_so;
        
        // Loại bỏ chữ số cuối cùng (n / 10)
        n /= 10; 
    }

    // 3. Xuất kết quả
    cout << "\nTong cac chu so la: " << tong_chu_so << endl;
    
    return 0;
}
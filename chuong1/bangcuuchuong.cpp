#include <iostream>

using namespace std;

int main() {
    int i; // Số mà người dùng nhập vào (chẳng hạn 5)
    cin >> i;
    for (int j = 1; j <= 10; ++j) {
     
        
        // In ra phep tinh duoi dang: i x j = ket_qua
        cout << i << " x " << j << " = " << i * j << endl;
    }

    // Nếu muốn in đến 12, chỉ cần thay đổi điều kiện lặp thành j <= 12
    
    return 0;
}
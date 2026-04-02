#include <iostream>

using namespace std;

int main() {
    int n;
    int dem_uoc_so = 0; // Biến đếm số lượng ước số
    cin >> n;

    // 2. Vòng lặp tìm và đếm ước số
    // Ta kiem tra tat ca cac so tu 1 den n
    for (int i = 1; i <= n; ++i) {
        // Kiem tra xem i co phai la uoc so cua n hay khong
        if (n % i == 0) {
            dem_uoc_so++; // Tang bien dem len 1
        }
    }

    // 3. Xuất kết quả
    // So nguyen to chi co 2 uoc so (1 va chinh no), nen dem_uoc_so phai = 2
    if (dem_uoc_so == 2) {
        cout << "true" << endl;
    } else {
        cout << "false" << endl;
    }

    return 0;
}
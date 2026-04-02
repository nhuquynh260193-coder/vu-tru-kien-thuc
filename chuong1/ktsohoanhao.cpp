#include <iostream>

using namespace std;

int tonguoc(int n );
bool kiem_tra_so_hoan_hao(int a); 

// --- HÀM MAIN (Hàm chnnh của chương trình) ---
int main() {
    int n;
    cin >> n;
    
    // Gọi hàm và xử lý kết quả
    bool ket_qua = kiem_tra_so_hoan_hao(n);
    
    // In kết quả rõ ràng
    cout << "\n--- Ket qua kiem tra ---" << endl;
    cout << "So da nhap: " << n << endl;

    if (ket_qua) {
        cout << "Ket luan: Yes" << endl;
        cout << "(Day la So Hoan Hao)" << endl;
    } else {
        cout << "Ket luan: No" << endl;
        cout << "(Day khong phai So Hoan Hao)" << endl;
    }

    return 0;
}

// --- 2. ĐỊNH NGHĨA HÀM (Function Definition) ---
// Định nghĩa chi tiết logic của hàm sau khi hàm main() đã gọi nó
bool kiem_tra_so_hoan_hao(int n) {
    // 1. Xu ly dieu kien dau vao
    if (n <= 0) {
        return false; 
    }
    
    // 2. Tinh tong cac uoc so thuc su
    long long tong_uoc_so = 0;
    
    // Vong lap chi chay tu 1 den n-1
    for (int i = 1; i < n; ++i) {
        if (n % i == 0) {
            tong_uoc_so += i;
        }
    }

    // 3. Tra ve ket qua (true neu tong uoc so bang n)
    return (tong_uoc_so == n);
}
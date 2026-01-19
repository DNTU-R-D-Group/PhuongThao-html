#include <iostream>
using namespace std;
int main() {
    int n;
    long long ket_qua; 
    int so_nhap_vao;
    char phep_toan;
    //  Nhập số lượng phần tử
    cout << "Ban muon tinh toan voi bao nhieu so? (n > 1): ";
    cin >> n;
    if (n < 2) {
        cout << "Can it nhat 2 so de thuc hien phep tinh!" << endl;
        return 1; 
    }
    //  Nhập phép toán
    cout << "Nhap vao phep toan (+, -, *, /, %): ";
    cin >> phep_toan;
    //  Nhập số đầu tiên
    cout << "Nhap so thu 1: ";
    cin >> ket_qua;
    //  Vòng lặp nhập các số còn lại và tính toán liên tiếp
    for (int i = 2; i <= n; i++) {
        cout << "Nhap so thu " << i << ": ";
        cin >> so_nhap_vao;
        switch(phep_toan) {
            case '+':
                ket_qua += so_nhap_vao;
                break;
            case '-':
                ket_qua -= so_nhap_vao;
                break;
            case '*':
                ket_qua *= so_nhap_vao;
                break;
            case '/':
                if (so_nhap_vao != 0) {
                    ket_qua /= so_nhap_vao;
                } else {
                    cout << "Loi: Khong the chia cho 0 tai so thu " << i << "!" << endl;
                    return 1; 
                }
                break;
            case '%':
                if (so_nhap_vao != 0) {
                    ket_qua %= so_nhap_vao;
                } else {
                    cout << "Loi: Khong the chia lay du cho 0 tai so thu " << i << "!" << endl;
                    return 1;
                }
                break;
            default:
                cout << "Phep toan khong hop le!" << endl;
                return 1;
        }
    }

    //  In kết quả cuối cùng
    cout << "-----------------------" << endl;
    cout << "Ket qua cuoi cung: " << ket_qua << endl;

    return 0;
}

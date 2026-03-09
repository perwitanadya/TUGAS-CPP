#include <iostream>
using namespace std;

const int MAX = 5;
int stack[MAX];
int top = -1;

void push(int nilai) {
    if (top == MAX - 1) {
        cout << "Error: Stack Penuh!" << endl;
    } else {
        top++;
        stack[top] = nilai;
        cout << "Berhasil memasukkan: " << nilai << endl;
    }
}

void tampilkan() {
    if (top == -1) {
        cout << "Stack masih kosong." << endl;
    } else {
        cout << "Isi Stack (dari atas ke bawah):" << endl;
        // Kita looping mundur dari indeks top ke 0
        for (int i = top; i >= 0; i--) {
            cout << "| " << stack[i] << " |" << endl;
        }
        cout << "-------" << endl;
    }
}

int main() {
    int pilihan, inputNilai;

    do {
        cout << endl <<"<=== MENU STACK ===>" << endl;
        cout << "1. Push" << endl;
        cout << "2. Tampilkan" << endl;
        cout << "3. Keluar" << endl;
        cout << "Pilih menu: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                cout << "Masukkan angka: ";
                cin >> inputNilai;
                push(inputNilai);
                break;
            case 2:
                tampilkan();
                break;
            case 3:
                cout << "Terima kasih!" << endl;
                break;
            default:
                cout << "Pilihan tidak valid!" << endl;
        }
    } while (pilihan != 3);

    return 0;
}
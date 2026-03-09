#include <iostream>
using namespace std;

// Fungsi rekursif untuk mencari nilai Fibonacci ke-n
long long fibonacci(int n) {
    // Base case: jika n adalah 0 atau 1
    if (n <= 1) {
        return n;
    }
    // Recursive step
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int n;
    cout << "Masukkan urutan Fibonacci (n): ";
    cin >> n;

    cout << "Nilai Fibonacci ke-" << n << " adalah: " << fibonacci(n) << endl;

    return 0;
}
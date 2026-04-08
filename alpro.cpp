#include <iostream>
#include <thread> // Untuk fungsi delay/sleep
#include <chrono> // Untuk durasi waktu

using namespace std;

// Fungsi untuk membuat efek mengetik (typing effect)
void mengetik(string teks) {
    for (char c : teks) {
        cout << c << flush;
        this_thread::sleep_for(chrono::milliseconds(100)); // Jeda 100ms per huruf
    }
    cout << endl;
}

int main() {
    // Membersihkan layar (opsional, tergantung OS)
    // system("cls"); // Untuk Windows
    // system("clear"); // Untuk Linux/macOS

    cout << "========================================" << endl;
    cout << "          PROJECT : FIRST CODE          " << endl;
    cout << "========================================" << endl;
    cout << endl;

    cout << "  [+] Status: Booting system..." << endl;
    this_thread::sleep_for(chrono::seconds(1));
    
    cout << "  [+] Message: ";
    
    // Memanggil fungsi efek mengetik
    mengetik("Hello, World! ✨");

    cout << endl;
    cout << "========================================" << endl;
    cout << "       Execution Completed Successfully  " << endl;
    cout << "========================================" << endl;

    return 0;
}

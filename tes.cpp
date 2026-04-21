#include <iostream> // Header untuk proses input-output stream
using namespace std; // Menggunakan namespace standar agar tidak perlu menulis std:: berkali-kali

// Mendefinisikan class Mahasiswa sebagai blueprint untuk objek mahasiswa
class Mahasiswa {
    public: // Access modifier agar member di bawahnya bisa diakses dari luar class
        int nim;      // Variabel untuk menyimpan Nomor Induk Mahasiswa dalam bentuk integer
        string nama;  // Variabel untuk menyimpan nama mahasiswa dalam bentuk teks
        float nilai;  // Variabel untuk menyimpan nilai mahasiswa dalam bentuk bilangan desimal

        // Fungsi (method) untuk menampilkan data mahasiswa ke layar
        void printData() {
            cout << "NIM: " << nim << endl;     // Menampilkan isi variabel nim
            cout << "Nama: " << nama << endl;   // Menampilkan isi variabel nama
            cout << "Nilai: " << nilai << endl; // Menampilkan isi variabel nilai
        }   
};

int main() {
    // Instansiasi objek: membuat objek 'mhs1' berdasarkan class Mahasiswa
    Mahasiswa mhs1;

    
}
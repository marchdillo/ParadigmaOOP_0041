#include <iostream>
#include <string>
using namespace std;

class Barang {
private:
    string nama;
    int jumlah;
    string kategori;
    string tanggalProduksi;

public:
    // Constructor
    Barang(string nama, int jumlah, string kategori, string tanggalProduksi) {
        this->nama = nama;
        this->jumlah = jumlah;
        this->kategori = kategori;
        this->tanggalProduksi = tanggalProduksi;
    }

    // Method untuk menampilkan spesifikasi barang
    void tampilkanSpesifikasi() {
        cout << "==============================" << endl;
        cout << "  DATA SPESIFIKASI BARANG" << endl;
        cout << "==============================" << endl;
        cout << "Nama            : " << nama << endl;
        cout << "Jumlah          : " << jumlah << " unit" << endl;
        cout << "Kategori        : " << kategori << endl;
        cout << "Tanggal Produksi: " << tanggalProduksi << endl;
        cout << "==============================" << endl;
    }

    // Getter methods
    string getNama() { return nama; }
    int getJumlah() { return jumlah; }
    string getKategori() { return kategori; }
    string getTanggalProduksi() { return tanggalProduksi; }

    // Setter methods
    void setNama(string nama) { this->nama = nama; }
    void setJumlah(int jumlah) { this->jumlah = jumlah; }
    void setKategori(string kategori) { this->kategori = kategori; }
    void setTanggalProduksi(string tanggal) { this->tanggalProduksi = tanggal; }
};

int main() {
    // Object 1: elektronik
    Barang elektronik("Laptop ASUS VivoBook", 25, "Elektronik", "15-01-2024");

    // Object 2: nonElektronik
    Barang nonElektronik("Kursi Ergonomis", 50, "Non-Elektronik", "20-03-2024");

    cout << "\n*** PROGRAM DATA BARANG ***\n" << endl;

    cout << "[OBJEK 1]" << endl;
    elektronik.tampilkanSpesifikasi();

    cout << "\n[OBJEK 2]" << endl;
    nonElektronik.tampilkanSpesifikasi();

    return 0;
}
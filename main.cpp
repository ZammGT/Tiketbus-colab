#include <iostream>
using namespace std;

void pesanTiket(string tujuan, int harga) {
    int jumlah, total = 0, totalDiskon = 0, umur[42];
    string nama[42];

    cout << "\nTujuan: " << tujuan << endl;
    cout << "Harga tiket: Rp" << harga << endl;

    cout << "Silahkan memesan tiket, max pemesanan 42 tiket" << endl;
    cout << "Jumlah Tiket: ";
    cin >> jumlah;

    if (jumlah <= 42 && jumlah > 0) {
        for (int i = 0; i < jumlah; i++) {
            cout << "_____________________________" << endl;
            cout << "-Nama penumpang ke-" << i + 1 << ": ";
            cin >> nama[i];
            cout << "Umur penumpang: ";
            cin >> umur[i];
        }

        cout << "\n===== DETAIL PEMESANAN =====" << endl;
        cout << "Tujuan: " << tujuan << endl;
        cout << "\nDaftar Penumpang:" << endl;

        for (int i = 0; i < jumlah; i++) {
            int diskon = 0, hargaAkhir = harga;
            string keterangan = "";

            if (umur[i] >= 50) {
                diskon = harga * 50 / 100; 
                hargaAkhir = harga - diskon;
                totalDiskon += diskon;
                keterangan = " (Diskon 50%)";
            }
            else if (umur[i]>15){
                keterangan = " (Harga Normal)";
            }
            else if(umur[i]>5){
                diskon = harga * 10 / 100; 
                hargaAkhir = harga - diskon;
                totalDiskon += diskon;
                keterangan = " (Diskon 10%)";
            }
            else{
                diskon = harga * 100 / 100; 
                hargaAkhir = harga - diskon;
                totalDiskon += diskon;
                keterangan = " (Tidak Dipungut Biaya)";
            }
            total += hargaAkhir;

            cout << i + 1 << ". " << nama[i] << " | Umur: " << umur[i]
                 << " | Rp" << hargaAkhir << keterangan << endl;
        }

        cout << "\n_____________________________" << endl;
        cout << "Total diskon yang didapat: Rp" << totalDiskon << endl;
        cout << "Total pembayaran: Rp" << total << endl;
        cout << "_____________________________" << endl;
    } else {
        cout << "max pemesanan tiket hanya sampai 42";
    }
}

void pilihTujuan() {
    int pilihan;
    cout << "===== PEMESANAN TIKET BUS =====" << endl;
    cout << "1. Malang - Surabaya (Rp35000)" << endl;
    cout << "2. Malang - Pasuruan (Rp20000)" << endl;
    cout << "3. Malang - Jombang (Rp25000)" << endl;

    cout << "\nPilih tujuan (1-3): ";
    cin >> pilihan;

    if (pilihan == 1) {
        pesanTiket("Malang - Surabaya", 35000);
    }
    else if (pilihan == 2) {
        pesanTiket("Malang - Pasuruan", 20000);
    }
    else if (pilihan == 3) {
        pesanTiket("Malang - Jombang", 25000);
    }
    else {
        cout << "Pilihan tidak tersedia!" << endl;
    }
}


int main() {
    char ulang;

    do {
        pilihTujuan();

        cout << "\nApakah ingin memesan tiket lagi? (y/n): "<<endl;
        cin >> ulang;

    } while (ulang == 'y' || ulang == 'Y');

    cout << "\nTerima kasih telah menggunakan layanan kami!" << endl;

    return 0;
}

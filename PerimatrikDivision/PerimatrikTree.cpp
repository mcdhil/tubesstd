#include "PerimatrikTree.h"
#include <iomanip> // Untuk merapikan output (setw)

// Constructor
PerimatrikTree::PerimatrikTree() {
    // Bisa dikosongkan atau inisialisasi awal jika perlu
}

// Helper: Mencari index divisi dalam vector
int PerimatrikTree::findDivisiIndex(string namaDivisi) {
    for (size_t i = 0; i < divisiList.size(); i++) {
        if (divisiList[i].namaDivisi == namaDivisi) {
            return i;
        }
    }
    return -1; // Tidak ditemukan
}

// Membuat Divisi Baru (Menambah Node Cabang)
void PerimatrikTree::buatDivisi(string namaDivisi) {
    DivisiNode newNode;
    newNode.namaDivisi = namaDivisi;
    divisiList.push_back(newNode);
}

// Menambah Anggota ke Divisi (Menambah Node Daun)
void PerimatrikTree::tambahAnggota(string namaDivisi, string namaAnggota, string jabatan) {
    int index = findDivisiIndex(namaDivisi);

    if (index != -1) {
        Anggota newAnggota;
        newAnggota.nama = namaAnggota;
        newAnggota.jabatan = jabatan;

        // Memasukkan anggota ke vector milik divisi tersebut
        divisiList[index].daftarAnggota.push_back(newAnggota);
    } else {
        cout << "[Error] Divisi '" << namaDivisi << "' tidak ditemukan!" << endl;
    }
}

// Menampilkan Seluruh Data (Traversal)
void PerimatrikTree::tampilkanInfo() {
    cout << "========================================" << endl;
    cout << "   STRUKTUR ORGANISASI PERIMATRIK" << endl;
    cout << "========================================" << endl;

    if (divisiList.empty()) {
        cout << "Data kosong." << endl;
        return;
    }

    // Loop setiap Divisi
    for (const auto& divisi : divisiList) {
        cout << endl;
        cout << "----------------------------------------" << endl;
        cout << " DIVISI: " << divisi.namaDivisi << endl;
        cout << "----------------------------------------" << endl;

        if (divisi.daftarAnggota.empty()) {
            cout << " - (Belum ada anggota)" << endl;
        } else {
            // Loop setiap Anggota dalam Divisi
            cout << left << setw(25) << "NAMA" << " | " << "JABATAN" << endl;
            cout << "--------------------------|-------------" << endl;
            for (const auto& agt : divisi.daftarAnggota) {
                cout << left << setw(25) << agt.nama << " | " << agt.jabatan << endl;
            }
        }
    }
    cout << endl << "========================================" << endl;
}

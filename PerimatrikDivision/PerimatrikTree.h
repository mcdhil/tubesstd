#ifndef PERIMATRIKTREE_H
#define PERIMATRIKTREE_H

#include <iostream>
#include <string>
#include <vector>

using namespace std;

// Struct untuk menyimpan data Anggota (Leaf Node)
struct Anggota {
    string nama;
    string jabatan;
};

// Struct untuk Node Divisi (Branch Node)
// Setiap divisi memiliki nama dan daftar anggota (children)
struct DivisiNode {
    string namaDivisi;
    vector<Anggota> daftarAnggota;
};

// Class utama untuk mengelola Struktur Organisasi
class PerimatrikTree {
private:
    // List yang menampung semua divisi (Level 1 Tree)
    vector<DivisiNode> divisiList;

    // Helper function untuk mencari index divisi berdasarkan nama
    int findDivisiIndex(string namaDivisi);

public:
    // Constructor
    PerimatrikTree();

    // Method untuk membuat Divisi baru
    void buatDivisi(string namaDivisi);

    // Method untuk menambah Anggota ke Divisi tertentu
    void tambahAnggota(string namaDivisi, string namaAnggota, string jabatan);

    // Method untuk menampilkan seluruh struktur (Traverse)
    void tampilkanInfo();
};

#endif

#include <iostream>
#include "PerimatrikTree.h"

using namespace std;

// menampilkan seluruh struktur organisasi
void tampilkanSeluruhOrganisasi(PerimatrikTree &tree) {
    cout << "\n=== STRUKTUR ORGANISASI SAAT INI ===\n";
    cout << "[PIMPINAN]\n";
    tree.tampilkanFilter(tree.root, "jabatan", "Ketum");
    tree.tampilkanFilter(tree.root, "jabatan", "Waketum");

    cout << "\n[ADMINISTRASI]\n";
    tree.tampilkanFilter(tree.root, "jabatan", "Sekertaris");
    tree.tampilkanFilter(tree.root, "jabatan", "Bendahara");

    cout << "\n[DIVISI]\n";
    tree.tampilkanFilter(tree.root, "divisi", "PSDO");
    tree.tampilkanFilter(tree.root, "divisi", "Logistik");

    cout << "\n[KOMINFO]\n";
    tree.tampilkanFilter(tree.root, "divisi", "Kominfo"); // Menampilkan semua yg mengandung kata 'Kominfo'
    cout << "====================================\n";
}

int main() {
    PerimatrikTree tree;

    // --- 1. INSERT DATA ---
    tree.root = tree.insert(tree.root, "P.XVIII.006.113.AN", "Ali Nafis H", "Ketum", "BPH");
    tree.insert(tree.root, "P.XIX.004.117.SD", "M Zakiy Mubarok", "Waketum", "BPH");
    tree.insert(tree.root, "P.XIX.003.116.SD", "Shidiq Bachtiar", "Sekertaris", "BPH");
    tree.insert(tree.root, "P.XVIII.004.111.AN", "Taqiya Mafaza P.F", "Bendahara", "BPH");
    tree.insert(tree.root, "P.XIX.005.118.SD", "Fitrahman Ihsan K", "Materil", "PSDO");
    tree.insert(tree.root, "P.XVII.002.009.AN", "Luh Ade Keisha", "Non-Materil", "PSDO");
    tree.insert(tree.root, "P.XIX.001.114.SD", "M Yazid Hermanto", "Logistik", "Logistik");
    tree.insert(tree.root, "P.XVII.003.110.AN", "Raihan Akbar", "Kordinator", "Kominfo");
    tree.insert(tree.root, "P.XIX.006.119.SD", "Febriyan Maulana I", "Media", "Kominfo");
    tree.insert(tree.root, "P.XIX.007.120.SD", "Mafazahra Intan H", "Media", "Kominfo");


    // Tampilkan kondisi awal
    tampilkanSeluruhOrganisasi(tree);


    // --- 2. DEMO PENCARIAN (SEARCH BY ID) ---
    cout << "\n\n>>> DEMO PENCARIAN LEWAT ID <<<\n";
    string cariID = "P.XIX.003.116.SD"; // ID Shidiq Bachtiar
    cout << "Mencari ID: " << cariID << " ...\n";

    AnggotaNode* hasil = tree.search(tree.root, cariID);

    if (hasil != NULL) {
        cout << "[DITEMUKAN]: " << hasil->nama << " sebagai " << hasil->jabatan << endl;
    } else {
        cout << "[TIDAK DITEMUKAN]\n";
    }


    // --- 3. DEMO PENGHAPUSAN (DELETE BY ID) ---
    cout << "\n\n>>> DEMO HAPUS LEWAT ID <<<\n";
    string hapusID = "P.XVII.002.009.AN"; // ID Luh Ade Keisha (PSDO Non-Materil)
    cout << "Menghapus ID: " << hapusID << " ...\n";

    tree.root = tree.remove(tree.root, hapusID);
    cout << "Data berhasil dihapus (jika ada).\n";


    // --- 4. TAMPILKAN HASIL AKHIR ---
    // Cek apakah Luh Ade Keisha sudah hilang dari daftar
    tampilkanSeluruhOrganisasi(tree);

    // ==========================================
    // 2. DEMO TRAVERSAL (Pre, In, Post)
    // ==========================================
    cout << "\n============================================\n";
    cout << "     HASIL TRAVERSAL TREE (OUTPUT)\n";
    cout << "============================================\n";

    cout << "\n>>> A. PRE-ORDER (Root -> Kiri -> Kanan)\n";
    cout << "    Struktur hierarki tree dari atas ke bawah:\n";
    tree.preOrder(tree.root);

    cout << "\n>>> B. IN-ORDER (Kiri -> Root -> Kanan)\n";
    cout << "    Data terurut berdasarkan NIA (Ascending):\n";
    tree.inOrder(tree.root);

    cout << "\n>>> C. POST-ORDER (Kiri -> Kanan -> Root)\n";
    cout << "    Urutan pemrosesan dari bawah ke atas:\n";
    tree.postOrder(tree.root);

    return 0;
}

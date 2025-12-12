#ifndef PERIMATRIKTREE_H
#define PERIMATRIKTREE_H

#include <string>
#include <iostream>
using namespace std;

// Struktur Node
struct AnggotaNode {
    string nia;         // ID (Key untuk search & delete)
    string nama;
    string jabatan;
    string divisi;

    AnggotaNode* left;
    AnggotaNode* right;
};

class PerimatrikTree {
public:
    AnggotaNode* root;

    PerimatrikTree();

    // Fungsi Utama
    AnggotaNode* createNode(string nia, string nama, string jabatan, string divisi);
    AnggotaNode* insert(AnggotaNode* node, string nia, string nama, string jabatan, string divisi);

    // [FITUR BARU] Pencarian berdasarkan ID (NIA)
    AnggotaNode* search(AnggotaNode* node, string nia);

    // [FITUR BARU] Hapus berdasarkan ID (NIA)
    AnggotaNode* remove(AnggotaNode* node, string nia);
    AnggotaNode* findMin(AnggotaNode* node); // Helper untuk delete

    // Fungsi Tampilan Hierarki (Custom Filter)
    void tampilkanFilter(AnggotaNode* node, string mode, string keyword);
    void preOrder(AnggotaNode* node);   // Root -> Kiri -> Kanan
    void inOrder(AnggotaNode* node);    // Kiri -> Root -> Kanan (Urut Abjad)
    void postOrder(AnggotaNode* node);  // Kiri -> Kanan -> Root
};

#endif

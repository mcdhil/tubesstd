#include "PerimatrikTree.h"

PerimatrikTree::PerimatrikTree() {
    root = NULL;
}

AnggotaNode* PerimatrikTree::createNode(string nia, string nama, string jabatan, string divisi) {
    AnggotaNode* newNode = new AnggotaNode();
    newNode->nia = nia;
    newNode->nama = nama;
    newNode->jabatan = jabatan;
    newNode->divisi = divisi;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

// Insert (BST Logic: NIA kecil di kiri, besar di kanan)
AnggotaNode* PerimatrikTree::insert(AnggotaNode* node, string nia, string nama, string jabatan, string divisi) {
    if (node == NULL) return createNode(nia, nama, jabatan, divisi);

    if (nia < node->nia)
        node->left = insert(node->left, nia, nama, jabatan, divisi);
    else if (nia > node->nia)
        node->right = insert(node->right, nia, nama, jabatan, divisi);

    return node;
}

// [IMPLEMENTASI] Pencarian ID
AnggotaNode* PerimatrikTree::search(AnggotaNode* node, string nia) {
    if (node == NULL || node->nia == nia)
        return node; // Ketemu atau tidak ditemukan (NULL)

    if (nia < node->nia)
        return search(node->left, nia); // Cari ke kiri
    else
        return search(node->right, nia); // Cari ke kanan
}

// Helper: Mencari nilai terkecil (untuk pengganti saat delete)
AnggotaNode* PerimatrikTree::findMin(AnggotaNode* node) {
    while (node->left != NULL) node = node->left;
    return node;
}

// [IMPLEMENTASI] Hapus Node
AnggotaNode* PerimatrikTree::remove(AnggotaNode* node, string nia) {
    if (node == NULL) return node;

    // 1. Cari Node yang mau dihapus
    if (nia < node->nia)
        node->left = remove(node->left, nia);
    else if (nia > node->nia)
        node->right = remove(node->right, nia);
    else {
        // Node ditemukan!

        // Kasus 1: Tidak punya anak (Leaf) atau hanya 1 anak
        if (node->left == NULL) {
            AnggotaNode* temp = node->right;
            delete node;
            return temp;
        } else if (node->right == NULL) {
            AnggotaNode* temp = node->left;
            delete node;
            return temp;
        }

        // Kasus 2: Punya 2 anak
        // Ambil nilai terkecil dari subtree kanan (Successor)
        AnggotaNode* temp = findMin(node->right);

        // Salin data successor ke node ini
        node->nia = temp->nia;
        node->nama = temp->nama;
        node->jabatan = temp->jabatan;
        node->divisi = temp->divisi;

        // Hapus node successor lama
        node->right = remove(node->right, temp->nia);
    }
    return node;
}

// Tampilkan Filter (Untuk Output Hierarki)
void PerimatrikTree::tampilkanFilter(AnggotaNode* node, string mode, string keyword) {
    if (node == NULL) return;

    bool match = false;
    if (mode == "jabatan" && node->jabatan == keyword) match = true;
    else if (mode == "divisi" && node->divisi.find(keyword) != string::npos) match = true;
    // Tambahan: Filter by ID untuk memastikan data spesifik tampil jika diperlukan
    else if (mode == "nia" && node->nia == keyword) match = true;

    if (match) {
        cout << "   - [" << node->nia << "] " << node->nama << " (" << node->jabatan << ")" << endl;
    }
tampilkanFilter(node->left, mode, keyword);
    tampilkanFilter(node->right, mode, keyword);
}




void PerimatrikTree::preOrder(AnggotaNode* node) {
    if (node == NULL) return;
    cout << "[" << node->nia << "] " << node->nama << " (" << node->jabatan << ")" << endl;
    preOrder(node->left);
    preOrder(node->right);
}

// In-Order: Mencetak urut dari terkecil ke terbesar (Alphabetical NIA)
void PerimatrikTree::inOrder(AnggotaNode* node) {
    if (node == NULL) return;
    inOrder(node->left);
    cout << "[" << node->nia << "] " << node->nama << " (" << node->jabatan << ")" << endl;
    inOrder(node->right);
}

// Post-Order: Root dicetak belakangan (biasanya untuk delete tree)
void PerimatrikTree::postOrder(AnggotaNode* node) {
    if (node == NULL) return;
    postOrder(node->left);
    postOrder(node->right);
    cout << "[" << node->nia << "] " << node->nama << " (" << node->jabatan << ")" << endl;
}


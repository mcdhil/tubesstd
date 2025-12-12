#include "PerimatrikTree.h"

int main() {
    // Instansiasi Object Tree
    PerimatrikTree organisasi;

    // 1. Membuat Node Divisi terlebih dahulu
    organisasi.buatDivisi("Gunung Hutan");
    organisasi.buatDivisi("Rock Climbing");
    organisasi.buatDivisi("Orad");
    organisasi.buatDivisi("Konservasi");
    organisasi.buatDivisi("Jurnalistik");

    // 2. Mengisi Data Anggota ke Node Divisi yang sesuai

    // --- Divisi Gunung Hutan ---
    organisasi.tambahAnggota("Gunung Hutan", "M Yazid Hermanto", "Ketua");
    organisasi.tambahAnggota("Gunung Hutan", "Hafidzh Ilham", "Anggota");
    organisasi.tambahAnggota("Gunung Hutan", "M Zakiy Mubarok", "Anggota");

    // --- Divisi Rock Climbing ---
    organisasi.tambahAnggota("Rock Climbing", "Fitrahman Ihsan K", "Ketua");
    organisasi.tambahAnggota("Rock Climbing", "Ali Nafis H", "Anggota");

    // --- Divisi Orad ---
    organisasi.tambahAnggota("Orad", "Febriyan Maulana I", "Ketua");
    organisasi.tambahAnggota("Orad", "Taqiya Mafaza P.F", "Anggota");
    organisasi.tambahAnggota("Orad", "Shidiq Bachtiar", "Anggota");

    // --- Divisi Konservasi ---
    organisasi.tambahAnggota("Konservasi", "Mafazahra Intan H", "Ketua");
    organisasi.tambahAnggota("Konservasi", "Luh Ade Keisha", "Anggota");

    // --- Divisi Jurnalistik ---
    organisasi.tambahAnggota("Jurnalistik", "Raihan Akbar", "Ketua");

    // 3. Menampilkan Hasil Output
    organisasi.tampilkanInfo();

    return 0;
}

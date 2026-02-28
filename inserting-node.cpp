#include <iostream>
#include <string>

using namespace std;

// Struktur Node Pasien
struct Pasien
{
    int noAntrean;
    string nama;
    Pasien *next;

    // Constructor sederhana
    Pasien(int no, string nm)
    {
        noAntrean = no;
        nama = nm;
        next = nullptr;
    }
};

class KlinikList
{
public:
    Pasien *head;

    KlinikList()
    {
        head = nullptr;
    }

    // ==========================================
    // 4 KASUS INSERTING (PENYISIPAN)
    // ==========================================

    // Kasus 1 & 2: Insert ke List Kosong atau Insert di Awal
    void insertEmergency(int no, string nama)
    {
        Pasien *baru = new Pasien(no, nama);
        baru->next = head;
        head = baru;
        cout << "[INSERT] Pasien Emergency " << nama << " masuk paling depan.\n";
    }

    // Kasus 3: Insert di Tengah (Setelah nomor antrean tertentu)
    void insertAfter(int targetNo, int no, string nama)
    {
        Pasien *temp = head;
        // Cari node target
        while (temp != nullptr && temp->noAntrean != targetNo)
        {
            temp = temp->next;
        }

        if (temp != nullptr)
        {
            Pasien *baru = new Pasien(no, nama);
            baru->next = temp->next; // Sambungkan ke belakang dulu
            temp->next = baru;       // Sambungkan node target ke node baru
            cout << "[INSERT] Pasien " << nama << " disisipkan setelah nomor " << targetNo << ".\n";
        }
    }

    // Kasus 4: Insert di Akhir (Antrean Normal)
    void insertAntreanNormal(int no, string nama)
    {
        Pasien *baru = new Pasien(no, nama);
        if (head == nullptr)
        {
            head = baru;
            return;
        }
        Pasien *temp = head;
        while (temp->next != nullptr)
        {
            temp = temp->next;
        }
        temp->next = baru;
        cout << "[INSERT] Pasien " << nama << " terdaftar di akhir antrean.\n";
    }

    // ==========================================
    // 2 KASUS DELETING (PENGHAPUSAN)
    // ==========================================

    // Kasus 1: Delete Front (Hapus di Awal)
    void deleteFront()
    {
        if (head == nullptr)
        {
            cout << "Antrean kosong!\n";
            return;
        }
        Pasien *tempNode = head;
        head = head->next; // Geser head ke orang kedua

        cout << "[DELETE] Pasien " << tempNode->nama << " selesai dilayani.\n";
        delete tempNode; // Hapus memori
    }

    // Kasus 2: Delete After Node (Hapus setelah nomor antrean tertentu)
    void deleteAfter(int targetNo)
    {
        Pasien *curr = head;
        // Cari pasien yang nomornya targetNo
        while (curr != nullptr && curr->noAntrean != targetNo)
        {
            curr = curr->next;
        }

        // Cek apakah ada pasien SETELAH targetNo
        if (curr != nullptr && curr->next != nullptr)
        {
            Pasien *temp = curr->next; // Node yang mau dihapus
            curr->next = temp->next;   // Melompati node yang dihapus

            cout << "[DELETE] Pasien " << temp->nama << " dibatalkan dari antrean.\n";
            delete temp;
        }
        else
        {
            cout << "Tidak ada antrean setelah nomor " << targetNo << ".\n";
        }
    }

    // Kasus 3: Delete last (Hapus di Akhir)
    void deleteLast()
    {
        if (head == nullptr)
        {
            cout << "Antrean kosong!\n";
            return;
        }
        Pasien *tempNode = head;
        Pasien *prev = nullptr;

        // Cari node terakhir
        while (tempNode->next != nullptr)
        {
            prev = tempNode;
            tempNode = tempNode->next;
        }

        // Jika hanya ada satu node
        if (prev == nullptr)
        {
            head = nullptr;
        }
        else
        {
            prev->next = nullptr; // Putuskan node terakhir
        }

        cout << "[DELETE] Pasien " << tempNode->nama << " selesai dilayani.\n";
        delete tempNode; // Hapus memori
    }

    void tampilkan()
    {
        Pasien *temp = head;
        cout << "\nKONDISI ANTREAN: ";
        while (temp != nullptr)
        {
            cout << "[" << temp->noAntrean << "|" << temp->nama << "] -> ";
            temp = temp->next;
        }
        cout << "NULL\n\n";
    }
};

int main()
{
    KlinikList klinik;

    // Menjalankan Insert
    klinik.insertAntreanNormal(101, "Wati");    // List Kosong
    klinik.insertAntreanNormal(102, "Tristan"); // Insert Akhir
    klinik.insertAfter(101, 103, "Desta");      // Insert Tengah
    klinik.insertEmergency(99, "DARURAT");      // Insert Awal

    klinik.tampilkan();

    // Menjalankan Delete
    klinik.deleteFront();    // Hapus Pasien Darurat
    klinik.deleteAfter(101); // Hapus Pasien setelah Wati (yaitu Desta)
    klinik.deleteLast();     // Hapus Pasien terakhir (yaitu Tristan)

    klinik.tampilkan();

    return 0;
}
#include <iostream>
#include <string>
using namespace std;

// Struktur Node untuk Pasien
struct Pasien
{
    int noAntrean;
    string nama;
    Pasien *next;
};

class KlinikList
{
public:
    Pasien *head;

    KlinikList()
    {
        head = nullptr;
    }

    // KASUS 1 & 2: Insert ke List Kosong ATAU Insert di Awal
    // (Misal: Pasien darurat/Emergency yang harus didahulukan)
    void insertEmergency(int no, string nama)
    {
        Pasien *baru = new Pasien();
        baru->noAntrean = no;
        baru->nama = nama;

        baru->next = head; // Node baru menunjuk ke head saat ini
        head = baru;       // Head pindah ke node baru
        cout << "[EMERGENCY] Pasien " << nama << " dimasukkan ke urutan paling depan.\n";
    }

    // KASUS 3: Insert di Tengah (Insert After)
    // (Misal: Menyisipkan pasien tepat setelah nomor antrean tertentu)
    void insertSetelah(int targetNo, int no, string nama)
    {
        Pasien *temp = head;
        // Cari pasien dengan nomor antrean target
        while (temp != nullptr && temp->noAntrean != targetNo)
        {
            temp = temp->next;
        }

        if (temp == nullptr)
        {
            cout << "Antrean nomor " << targetNo << " tidak ditemukan.\n";
            return;
        }

        Pasien *baru = new Pasien();
        baru->noAntrean = no;
        baru->nama = nama;

        // Proses penyambungan pointer sesuai slide
        baru->next = temp->next;
        temp->next = baru;
        cout << "[SISIP] Pasien " << nama << " disisipkan setelah antrean nomor " << targetNo << ".\n";
    }

    // KASUS 4: Insert di Akhir (Antrean Normal)
    // (Pasien umum yang datang dan mendaftar di loket)
    void insertAntreanNormal(int no, string nama)
    {
        Pasien *baru = new Pasien();
        baru->noAntrean = no;
        baru->nama = nama;
        baru->next = nullptr;

        // Jika list kosong, langsung jadi head
        if (head == nullptr)
        {
            head = baru;
            cout << "[ANTREAN] Pasien pertama " << nama << " terdaftar.\n";
            return;
        }

        // Cari node terakhir (traversing)
        Pasien *temp = head;
        while (temp->next != nullptr)
        {
            temp = temp->next;
        }
        temp->next = baru; // Sambungkan akhir list ke node baru
        cout << "[ANTREAN] Pasien " << nama << " terdaftar di urutan paling belakang.\n";
    }

    void tampilkanAntrean()
    {
        Pasien *temp = head;
        cout << "\nDAFTAR ANTREAN SAAT INI:\n";
        while (temp != nullptr)
        {
            cout << "[No: " << temp->noAntrean << " | " << temp->nama << "] -> ";
            temp = temp->next;
        }
        cout << "NULL\n\n";
    }
};

int main()
{
    KlinikList antreanKlinik;

    // 1. Kasus List Kosong
    antreanKlinik.insertAntreanNormal(101, "Desta");

    // 2. Kasus Insert di Akhir (Antrean Normal)
    antreanKlinik.insertAntreanNormal(102, "Tristan");
    antreanKlinik.insertAntreanNormal(104, "Citra");

    // 3. Kasus Insert di Tengah (Andi telat, sisipkan 103 di antaranya)
    antreanKlinik.insertSetelah(102, 103, "Caca");

    // 4. Kasus Insert di Awal (Pasien Gawat Darurat datang)
    antreanKlinik.insertEmergency(99, "PASIEN DARURAT");

    antreanKlinik.tampilkanAntrean();

    return 0;
}
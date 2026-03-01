#include <iostream>
#include <string>

using namespace std;

struct Pasien
{
    int noAntrean;
    string nama;
    Pasien *next;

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

    void insert_beginning(int no, string nama)
    {
        Pasien *baru = new Pasien(no, nama);
        baru->next = head;
        head = baru;
    }

    // INSERT MIDDLE
    void insert_middle(int targetNo, int no, string nama)
    {
        Pasien *temp = head;

        while (temp != nullptr && temp->noAntrean != targetNo)
        {
            temp = temp->next;
        }

        if (temp != nullptr)
        {
            Pasien *baru = new Pasien(no, nama);
            baru->next = temp->next;
            temp->next = baru;
            cout << "[INSERT MIDDLE] Pasien " << nama
                 << " disisipkan setelah nomor " << targetNo << ".\n";
        }
        else
        {
            cout << "Nomor tidak ditemukan!\n";
        }
    }

    void tampilkan()
    {
        Pasien *temp = head;
        while (temp != nullptr)
        {
            cout << "[" << temp->noAntrean << "|" << temp->nama << "] -> ";
            temp = temp->next;
        }
        cout << "NULL\n";
    }
};

int main()
{
    KlinikList klinik;
    klinik.insert_beginning(101, "Wati");
    klinik.insert_middle(101, 102, "Desta");
    klinik.tampilkan();
}
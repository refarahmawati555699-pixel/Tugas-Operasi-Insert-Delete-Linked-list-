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

    void insert_end(int no, string nama)
    {
        Pasien *baru = new Pasien(no, nama);

        if (head == nullptr)
        {
            head = baru;
        }
        else
        {
            Pasien *temp = head;
            while (temp->next != nullptr)
            {
                temp = temp->next;
            }
            temp->next = baru;
        }
    }

    // DELETE MIDDLE (hapus setelah nomor tertentu)
    void delete_middle(int targetNo)
    {
        Pasien *curr = head;

        while (curr != nullptr && curr->noAntrean != targetNo)
        {
            curr = curr->next;
        }

        if (curr != nullptr && curr->next != nullptr)
        {
            Pasien *temp = curr->next;
            curr->next = temp->next;

            cout << "[DELETE MIDDLE] Pasien " << temp->nama
                 << " dihapus dari antrean.\n";

            delete temp;
        }
        else
        {
            cout << "Tidak ada node setelah nomor " << targetNo << ".\n";
        }
    }

    // DELETE LAST
    void delete_last()
    {
        if (head == nullptr)
        {
            cout << "Antrean kosong!\n";
            return;
        }

        Pasien *temp = head;
        Pasien *prev = nullptr;

        while (temp->next != nullptr)
        {
            prev = temp;
            temp = temp->next;
        }

        if (prev == nullptr)
        {
            head = nullptr;
        }
        else
        {
            prev->next = nullptr;
        }

        cout << "[DELETE LAST] Pasien " << temp->nama
             << " selesai dilayani.\n";

        delete temp;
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

    klinik.insert_end(101, "Wati");
    klinik.insert_end(102, "Desta");
    klinik.insert_end(103, "Tristan");

    klinik.tampilkan();

    klinik.delete_middle(101); // hapus setelah Wati (Desta)
    klinik.tampilkan();

    klinik.delete_last(); // hapus Tristan
    klinik.tampilkan();
}
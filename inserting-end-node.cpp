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

    // INSERT END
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

        cout << "[INSERT END] Pasien " << nama << " ditambahkan di akhir antrean.\n";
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
    klinik.insert_end(102, "Tristan");
    klinik.tampilkan();
}
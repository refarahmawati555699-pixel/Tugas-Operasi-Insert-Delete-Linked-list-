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

    // INSERT EMPTY
    void insert_empty(int no, string nama)
    {
        if (head == nullptr)
        {
            head = new Pasien(no, nama);
            cout << "[INSERT EMPTY] Pasien " << nama << " ditambahkan ke list kosong.\n";
        }
        else
        {
            cout << "List tidak kosong!\n";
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
    klinik.insert_empty(101, "Wati");
    klinik.tampilkan();
}
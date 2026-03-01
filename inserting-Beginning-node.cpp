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

    // INSERT BEGINNING
    void insert_beginning(int no, string nama)
    {
        Pasien *baru = new Pasien(no, nama);
        baru->next = head;
        head = baru;
        cout << "[INSERT BEGINNING] Pasien " << nama << " masuk paling depan.\n";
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
    klinik.insert_beginning(99, "DARURAT");
    klinik.tampilkan();
}
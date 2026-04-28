#include <iostream>
#include <string>
using namespace std;

class mahasiswa
{
    public: // askses modifer
     int nim;
     string nama;
     float nilai;
     void printData()
     {
         cout <<"NIM = "<<nim<<endl;
         cout <<"Nama = "<<nama<<endl;
            cout <<"Nilai = "<<nilai<<endl;
        }
    };

    int main()
    {
        mahasiswa mhs1;
        mhs1.nim = 2024;
        mhs1.nama = "sule";
        mhs1.nilai = 75.5;
        
        mhs1.printData();       
        
    }

    // nama repo : ParadigmaOOP_0055
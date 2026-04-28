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

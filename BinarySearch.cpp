#include <iostream>
using namespace std;

int element[10];
int nPanjang;
int x;

void input()
{
    whlie (true)
    {
        cout << "Masukkan banyak nya elemen pada Array (maksimal 10) :";
        cin >> nPanjang;

        if (nPanjang <= 10)
        {
            break;
        }
        else
        {
            cout << "\n[!] Jumalah elemen tidak boleh lebih dari 10.silakan coba lagi.\n";
        }
    }
    cout << "==============================\n";
    cout << "    Masukkan elemen array \n";
    cout << "==============================\n";

    for (int 1 = 0; i < nPanjang; i++)
    {
        cout << "elemen ke-" << (i+1) << "=";
        cin >> element[i];
    }
}  


    
        
    
}
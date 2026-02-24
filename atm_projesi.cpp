#include <iostream>
#include <fstream>
using namespace std;

int bakiyeOku() {
    ifstream dosya("bakiye.txt");
    int bakiye = 0;
    if (dosya.is_open()) {
        dosya >> bakiye;
        dosya.close();
    }
    return bakiye;
}

void bakiyeKaydet(int bakiye) {
    ofstream dosya("bakiye.txt");
    dosya << bakiye;
    dosya.close();
}

int main() {
    string sifre;
    string dogruSifre = "1234";
    int hak = 3;

    while (hak > 0) {
        cout << "Sifre giriniz: ";
        cin >> sifre;

        if (sifre == dogruSifre) {
            cout << "Giris basarili!\n";
            break;
        } else {
            hak--;
            cout << "Yanlis sifre! Kalan hak: " << hak << endl;
        }
    }

    if (hak == 0) {
        cout << "Kart bloke edildi.\n";
        return 0;
    }

    int bakiye = bakiyeOku();
    int secim, miktar;

    do {
        cout << "\n--- ATM MENU ---\n";
        cout << "1- Bakiye Goruntule\n";
        cout << "2- Para Yatir\n";
        cout << "3- Para Cek\n";
        cout << "4- Cikis\n";
        cout << "Secim: ";
        cin >> secim;

        switch (secim) {
        case 1:
            cout << "Bakiyeniz: " << bakiye << " TL\n";
            break;
        case 2:
            cout << "Miktar: ";
            cin >> miktar;
            if (miktar > 0) {
                bakiye += miktar;
                bakiyeKaydet(bakiye);
            }
            break;
        case 3:
            cout << "Miktar: ";
            cin >> miktar;
            if (miktar > 0 && miktar <= bakiye) {
                bakiye -= miktar;
                bakiyeKaydet(bakiye);
            }
            break;
        case 4:
            cout << "Cikis yapiliyor...\n";
            break;
        default:
            cout << "Hatali secim!\n";
        }
    } while (secim != 4);

    return 0;
}

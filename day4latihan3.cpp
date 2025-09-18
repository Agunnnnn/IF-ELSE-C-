#include<iostream>
using namespace std;

void Grade(double a, double b, double c){
    // validasi nilai
    if (a < 0 || a > 100 || b < 0 || b > 100 || c < 0 || c > 100) {
        cout << "Nilai tidak valid!" << endl;
        return;
    }

    double hasil = (a + b + c) / 3;

    cout << "Nilai Rata-rata Kamu Adalah " << hasil << endl;
    cout << "Grade Nilai Kamu : ";

    if (hasil >= 90) {
        cout << "A";
    } else if (hasil >= 80) {
        cout << "B";
    } else if (hasil >= 70) {
        cout << "C";
    } else if (hasil >= 60) {
        cout << "D";
    } else {
        cout << "E";
    }
}

int main() {
    string nama;
    int umur;
    double nilai1, nilai2, nilai3;

    cout << "Masukan Nama : ";
    getline(cin, nama);

    cout << "Masukan Umur : ";
    cin >> umur;

    cout << "Masukan Nilai 1 : ";
    cin >> nilai1;

    cout << "Masukan Nilai 2 : ";
    cin >> nilai2;

    cout << "Masukan Nilai 3 : ";
    cin >> nilai3;

    cout << "Hallo " << nama << ", umur kamu " << umur << " tahun" << endl;
    Grade(nilai1, nilai2, nilai3);

    return 0;
}

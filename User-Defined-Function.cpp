#include <iostream>
#include <cmath> //mengakses fungsi matematika seperti sqrt(akar) dan pow(pangkat)
using namespace std;

//mendefinisikan konstanta pi
const double pi = 3.1416;

//menghitung jarak antar vektor
double jarak(double x1, double y1, double x2, double y2) {
    return sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
}

//menentukan radius dengan memanggil fungsi jarak
double radius(double cx, double cy, double px, double py) {
    return jarak(cx, cy, px, py);
}

//menghitung keliling lingkaran
double keliling(double r) {
    return 2 * pi * r;
}

//menghitung luas lingkaran
double luas(double r) {
    return pi * pow(r, 2);
}

//fungsi utama
int main() {
    //mendeklarasikan variabel untuk menyimpan input
    double a, b, x, y;

    //meminta input dari pengguna berupa pusat (a, b) dan titik (x, y)
    cout << "Masukkan koordinat pusat lingkaran (a b): ";
    cin >> a >> b;
    cout << "Masukkan koordinat titik lingkaran (x y): ";
    cin >> x >> y;


    double r = radius(a, b, x, y); //memanggil fungsi radius 
    double d = 2 * r; //menghitung diameter
    double k = keliling(r);//memanggil fungsi keliling
    double l = luas(r);//memanggil fungsi luas

    //menampilkan hasil perhitungan
    cout << "Radius: " << r << endl;
    cout << "Diameter: " << d << endl;
    cout << "Keliling: " << k << endl;
    cout << "Luas: " << l << endl;

    return 0;
}
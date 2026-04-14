#include <iostream>
#include <cmath>
#include <algorithm>
#include <string>
#include <cctype>
#include <vector>

using namespace std;

constexpr double PI = 3.14159265358979323846;

class Punkt {
public:
    double x, y;
    
    Punkt(double x = 0, double y = 0) : x(x), y(y) {}
    
    double odlegloscod(const Punkt& inny) {
        return sqrt(pow(inny.x - x, 2) + pow(inny.y - y, 2));
    }
};

void sortowanieBabelkowe(int arr[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
    cout << "Posortowana tablica: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    
    cout << "--- Zadanie 1 ---" << endl;
    double r;
    cout << "Podaj promien kuli: ";
    cin >> r;
    double V = (4.0 / 3.0) * PI * pow(r, 3);
    cout << "Objetosc kuli wynosi: " << V << endl << endl;

    cout << "--- Zadanie 2 ---" << endl;
    double liczba2;
    cout << "Podaj liczbe: ";
    cin >> liczba2;
    if (liczba2 >= 10 && liczba2 <= 100) {
        cout << "Liczba nalezy do przedzialu <10, 100>." << endl;
    } else {
        cout << "Liczba nie nalezy do przedzialu <10, 100>." << endl;
    }
    cout << endl;

    cout << "--- Zadanie 3 ---" << endl;
    double a, b, c, x;
    cout << "Podaj wspolczynniki a, b, c oraz argument x: ";
    cin >> a >> b >> c >> x;
    double fx = a * pow(x, 2) + b * x + c;
    cout << "Wartosc funkcji f(x) = " << fx << endl << endl;

    cin.ignore();

    cout << "--- Zadanie 4 ---" << endl;
    string tekst4;
    cout << "Podaj jakis tekst: ";
    getline(cin, tekst4);
    if (!tekst4.empty()) {
        cout << "Dlugosc napisu: " << tekst4.length() << endl;
        cout << "Pierwszy znak: " << tekst4.front() << endl;
        cout << "Ostatni znak: " << tekst4.back() << endl;
    }
    cout << endl;

    cout << "--- Zadanie 5 ---" << endl;
    string tekst5;
    cout << "Podaj napis do zmiany na wielkie litery: ";
    getline(cin, tekst5);
    for (char& ch : tekst5) {
        ch = static_cast<char>(toupper(static_cast<unsigned char>(ch)));
    }
    cout << "Wielkie litery: " << tekst5 << endl << endl;

    cout << "--- Zadanie 6 ---" << endl;
    string tekst6;
    cout << "Podaj napis do policzenia liter 'a': ";
    getline(cin, tekst6);
    int licznikA = 0;
    for (char ch : tekst6) {
        if (ch == 'a' || ch == 'A') { 
            licznikA++;
        }
    }
    cout << "Litera 'a' wystepuje " << licznikA << " razy." << endl << endl;

    cout << "--- Zadanie 7 ---" << endl;
    int n;
    cout << "Podaj, ktory element ciagu Fibonacciego obliczyc (n): ";
    cin >> n;
    long long f0 = 0, f1 = 1, fn = 0;
    if (n == 0) fn = 0;
    else if (n == 1) fn = 1;
    else {
        for (int i = 2; i <= n; i++) {
            fn = f0 + f1;
            f0 = f1;
            f1 = fn;
        }
    }
    cout << n << "-ty element ciagu Fibonacciego to: " << fn << endl << endl;

    cout << "--- Zadanie 8 ---" << endl;
    int tab8[10];
    cout << "Podaj 10 liczb calkowitych: ";
    for (int i = 0; i < 10; i++) {
        cin >> tab8[i];
    }
    int minLiczba = tab8[0];
    for (int i = 1; i < 10; i++) {
        if (tab8[i] < minLiczba) {
            minLiczba = tab8[i];
        }
    }
    cout << "Najmniejsza liczba to: " << minLiczba << endl << endl;

    cout << "--- Zadanie 9 ---" << endl;
    vector<double> oceny;
    double sumaOcen = 0;
    cout << "Podaj 5 ocen: ";
    for (int i = 0; i < 5; i++) {
        double ocena;
        cin >> ocena;
        oceny.push_back(ocena);
        sumaOcen += ocena;
    }
    cout << "Srednia ocen wynosi: " << sumaOcen / oceny.size() << endl << endl;

    cout << "--- Zadanie 10 ---" << endl;
    Punkt p1(0, 0);
    Punkt p2(3, 4);
    cout << "Odleglosc miedzy punktem p1(0,0) a p2(3,4) wynosi: " << p1.odlegloscod(p2) << endl << endl;

    cout << "--- Zadanie 11 ---" << endl;
    vector<int> liczby;
    cout << "Podaj 5 liczb calkowitych: ";
    for (int i = 0; i < 5; i++) {
        int liczba;
        cin >> liczba;
        liczby.push_back(liczba);
    }
    cout << "Liczby wieksze od 50 to: ";
    for (int l : liczby) {
        if (l > 50) {
            cout << l << " ";
        }
    }
    cout << endl << endl;

    cout << "--- Zadanie 12 ---" << endl;
    int tab12[10];
    cout << "Podaj 10 liczb do posortowania: ";
    for (int i = 0; i < 10; i++) {
        cin >> tab12[i];
    }
    sortowanieBabelkowe(tab12, 10);
    cout << endl;

    return 0;
}

#include <iostream>
#include <cmath>
#include <cstdlib>
using namespace std;

float zaokraglenie(float liczba) {
    return round(liczba *100.00)/100.00;
}


float wynik;
float FtoC(float stopnie) {
    wynik = (stopnie - 32.0) * 5.0 / 9.0;
    return zaokraglenie(wynik);
}
float FtoK(float stopnie) {
    wynik = (stopnie + 459.67) * 5.0 / 9.0;
    return zaokraglenie(wynik);
}
float CtoF(float stopnie) {
    wynik = stopnie * 9.0 / 5.0 + 32.0;
    return zaokraglenie(wynik);
}
float CtoK(float stopnie) {
    wynik = stopnie + 273.15;
    return zaokraglenie(wynik);
}
float KtoC(float stopnie) {
    wynik = stopnie - 273.15;
    return zaokraglenie(wynik);
}
float KtoF(float stopnie) {
    wynik = stopnie * 9.0 / 5.0 - 459.67;
    return zaokraglenie(wynik);
}
int check(float temperatura, char stopnie) {
    switch (stopnie) {
    case 'K':
        if (temperatura < 0) {
            cout << "Nie ma takiej temperatury\n";
            return 0;
        }
        break;
    case 'C':
        if (temperatura < -273.15) {
            cout << "Nie ma takiej temperatury\n";
            return 0;
        }
        break;
    case 'F':
        if (temperatura < -459.67) {
            cout << "Nie ma takiej temperatury\n";
            return 0;
        }
        break;
    }
        return 1;
    
}
void czyszczenie() {
    system("cls");
}


int main() { 
    setlocale(LC_CTYPE, "polish");
    float temperatura;
    char opcja;
    char stopnie;
    char odpowiedz = 'T';
    while (odpowiedz == 'T' || odpowiedz == 't') {
        cout << "1 - przelicz Fahr -> Celsius\n2 - przelicz Fahr->Kelwin\n3 - przelicz Celsius->Fahr\n4 - przelicz Celsius->Kelwin\n5 - przelicz Kelwin->Celsius\n6 - przelicz Kelwin->Fahr\n7 - zakończ działanie programu\n";
        cin >> opcja;
        switch (opcja) {
        case '1':
            stopnie = 'F';
            cout << "Podaj stopnie Fahrenheita:\n";
            cin >> temperatura;
            if (check(temperatura, stopnie)) {
                cout << FtoC(temperatura) << " °C";
            }
            break;
        case '2':
            stopnie = 'F';
            cout << "Podaj stopnie Fahrenheita:\n";
            cin >> temperatura;
            if (check(temperatura, stopnie)) {
                cout << FtoK(temperatura) << " K";
            }
            break;
        case '3':
            stopnie = 'C';
            cout << "Podaj stopnie Celsjusza:\n";
            cin >> temperatura;
            if (check(temperatura, stopnie)) {
                cout << CtoF(temperatura) << " °F";
            }
            break;
        case '4':
            stopnie = 'C';
            cout << "Podaj stopnie Celsjusza:\n";
            cin >> temperatura;
            if (check(temperatura, stopnie)) {
                cout << CtoK(temperatura) << " K";
            }
            break;
        case '5':
            stopnie = 'K';
            cout << "Podaj stopnie Kelvina:\n";
            cin >> temperatura;
            if (check(temperatura, stopnie)) {
                cout << KtoC(temperatura) << " °C";
            }
            break;
        case '6':
            stopnie = 'K';
            cout << "Podaj stopnie Kelvina:\n";
            cin >> temperatura;
            if (check(temperatura, stopnie)) {
                cout << KtoF(temperatura) << " °F";
            }
            break;
        case '7':
            return 0;
            break;
        default:
            cout << "Niepoprawna opcja.\n";
            break;

        }
        cout << "\nCzy chcesz kontynuować? 'T' lub 'N'\n";
        cin >> odpowiedz;
        czyszczenie();
    }
    while (odpowiedz == 'N' || odpowiedz == 'n') {
        czyszczenie();
    }
    return 0;
}



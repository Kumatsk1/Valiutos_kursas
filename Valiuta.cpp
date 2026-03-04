#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

int main() {
    cout << fixed << setprecision(2);

    const double GBP_Bendras = 0.8729;
    const double GBP_Pirkti = 0.8600;
    const double GBP_Parduoti = 0.9220;

    const double USD_Bendras = 1.1793;
    const double USD_Pirkti = 1.1460;
    const double USD_Parduoti = 1.2340;

    const double INR_Bendras = 104.6918;
    const double INR_Pirkti = 101.3862;
    const double INR_Parduoti = 107.8546;

    int pasirinkimas;
    string valiuta;
    double suma;
    while (true) {
    cout << "--- Valiutos keitykla ---\n";
    cout << "1 - Palyginti kursa\n";
    cout << "2 - Pirkti valiuta\n";
    cout << "3 - Parduoti valiuta\n";
    cout << "4 - Iseiti is programos\n";
    cout << "Pasirinkite veiksma: ";
    cin >> pasirinkimas;


  if (pasirinkimas == 1) {
        cout << "Pasirinkite valiuta (GBP, USD, INR): ";
        cin >> valiuta;
        if (valiuta == "GBP")
            cout << "GBP kursas: " << GBP_Bendras << endl;
        else if (valiuta == "USD")
            cout << "USD kursas: " << USD_Bendras << endl;
        else if (valiuta == "INR")
            cout << "INR kursas: " << INR_Bendras << endl;
        else
            cout << "Neteisinga valiuta!\n";
            continue;
    }
    else if (pasirinkimas == 2) {
        cout << "Pasirinkite valiuta (GBP, USD, INR): ";
        cin >> valiuta;
        cout << "Iveskite suma EUR: ";
        cin >> suma;

        if (valiuta == "GBP")
            cout << "Gausite: " << suma * GBP_Pirkti << " GBP\n";
        else if (valiuta == "USD")
            cout << "Gausite: " << suma * USD_Pirkti << " USD\n";
        else if (valiuta == "INR")
            cout << "Gausite: " << suma * INR_Pirkti << " INR\n";
        else
            cout << "Neteisinga valiuta!\n";
            continue;
    }
    else if (pasirinkimas == 3) {
        cout << "Pasirinkite valiuta (GBP, USD, INR): ";
        cin >> valiuta;
        cout << "Iveskite suma valiuta: ";
        cin >> suma;

        if (valiuta == "GBP")
            cout << "Gausite: " << suma / GBP_Parduoti << " EUR\n";
        else if (valiuta == "USD")
            cout << "Gausite: " << suma / USD_Parduoti << " EUR\n";
        else if (valiuta == "INR")
            cout << "Gausite: " << suma / INR_Parduoti << " EUR\n";
        else
            cout << "Neteisinga valiuta!\n";
            continue;
    }

    else{
        break;
    }

    }
    return 0;
}

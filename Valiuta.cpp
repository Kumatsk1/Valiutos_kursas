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

    cout << "--- Valiutos keitykla ---\n";
    cout << "1 - Palyginti kursa\n";
    cout << "2 - Pirkti valiuta\n";
    cout << "3 - Parduoti valiuta\n";
    cout << "Pasirinkite veiksma: ";
    cin >> pasirinkimas;

    cout << "Pasirinkite valiuta (GBP, USD, INR): ";
    cin >> valiuta;



    return 0;
}

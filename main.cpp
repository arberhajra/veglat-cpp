#include <iostream>

using namespace std;

// Deklarimi i funksioneve (secili anetar do ta plotesoje funksionin e vet)
bool verifikoPin(int pinSakt);
void shfaqBilancin(double bilanci);
double depozito(double bilanci);
double terhiq(double bilanci);

int main() {
    const int PIN_SAKT = 1234;
    double bilanci = 1000.0; // Bilanci fillestar
    int zgjedhja;

    if (!verifikoPin(PIN_SAKT)) {
        cout << "Llogaria u bllokua per shkak te tentativave te gabuara." << endl;
        return 0;
    }

    do {
        cout << "\n=== ATM SIMULATOR ===" << endl;
        cout << "1. Shfaq bilancin" << endl;
        cout << "2. Depozito para" << endl;
        cout << "3. Terhiq para" << endl;
        cout << "4. Dil" << endl;
        cout << "Zgjedhja juaj: ";
        cin >> zgjedhja;

        switch (zgjedhja) {
            case 1:
                shfaqBilancin(bilanci);
                break;
            case 2:
                bilanci = depozito(bilanci);
                break;
            case 3:
                bilanci = terhiq(bilanci);
                break;
            case 4:
                cout << "Faleminderit qe perdoret ATM Simulator!" << endl;
                break;
            default:
                cout << "Zgjedhje e pavlefshme. Provoni perseri." << endl;
        }
    } while (zgjedhja != 4);

    return 0;
}

// --- Pjesa per Anetarin 1 ---
bool verifikoPin(int pinSakt) {
    // TODO: Te plotesohet nga Anetari 1
    return true;
}

// --- Pjesa per Anetarin 2 ---
void shfaqBilancin(double bilanci) {
    // TODO: Te plotesohet nga Anetari 2
    cout << "Bilanci: (ende nuk eshte implementuar)" << endl;
}

// --- Pjesa per Anetarin 3 ---
double depozito(double bilanci) {
    double shuma;

    cout << "Shkruani shumen qe deshironi te depozitoni: ";
    cin >> shuma;

    if (shuma > 0) {
        bilanci = bilanci + shuma;
        cout << "Depozitimi u krye me sukses! Bilanci i ri: " << bilanci << " EUR" << endl;
    } else {
        cout << "Gabim: Shuma duhet te jete me e madhe se 0." << endl;
    }
    
    return bilanci;
}

// --- Pjesa per Anetarin 4 ---
double terhiq(double bilanci) {
    // TODO: Te plotesohet nga Anetari 4
    return bilanci;
}
// --- Pjesa per Anetarin 2 ---
void shfaqBilancin(double bilanci) {
    cout << "\n--- GJENDJA E LLOGARISE ---" << endl;
    cout << "Bilanci juaj aktual eshte: " << bilanci << " EUR" << endl;

    if (bilanci == 0) {
        cout << "Nuk keni fonde te disponueshme per terheqje." << endl;
    }

    cout << "---------------------------" << endl;
}

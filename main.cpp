#include <iostream>

using namespace std;


bool verifikoPin(int pinSakt);
void shfaqBilancin(double bilanci);
double depozito(double bilanci);
double terhiq(double bilanci);

int main() {
    const int PIN_SAKT = 1234;
    double bilanci = 1000.0; 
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


bool verifikoPin(int pinSakt) {
    int pin = 0;
    int tentativa = 0;

    while (tentativa < 3) {
        cout << "Shkruani PIN-in: ";
        cin >> pin;

        if (pin == pinSakt) {
            cout << "PIN i sakte! Mire se vini." << endl;
            return true;
        } else {
            tentativa = tentativa + 1;
            cout << "PIN i gabuar. Tentativa te mbetura: " << (3 - tentativa) << endl;
        }
    }

    return false;
}


void shfaqBilancin(double bilanci) {
    cout << "\n--- GJENDJA E LLOGARISE ---" << endl;
    cout << "Bilanci juaj aktual eshte: " << bilanci << " EUR" << endl;

    if (bilanci == 0) {
        cout << "Nuk keni fonde te disponueshme per terheqje." << endl;
    }

    cout << "---------------------------" << endl;
}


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


double terhiq(double bilanci) {
    double shuma = 0.0;

    cout << "Shkruani shumen qe deshironi te terhiqni: ";
    cin >> shuma;

    if (shuma > 0) {
        if (shuma <= bilanci) {
            bilanci = bilanci - shuma;
            cout << "Terheqja u krye! Bilanci i ri: " << bilanci << " EUR" << endl;
        } else {
            cout << "Gabim: Fonde te pamjaftueshme." << endl;
        }
    } else {
        cout << "Gabim: Shume e pavlefshme (<= 0)." << endl;
    }

    return bilanci;
}

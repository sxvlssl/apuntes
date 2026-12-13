#include <iostream>
using namespace std;

// Interés bancario
double InteresBancario (double capital_ini, int tope_anios, double interes){

    double capital_acu = capital_ini;
    int anios_transcurridos = 0;

    while (anios_transcurridos < tope_anios){    
        capital_acu = capital_acu  +  capital_acu * interes / 100.0;   
        anios_transcurridos++;
    }

    return capital_acu;
}

int main(){    

    double capital_ini, interes;
    int tope_anios;

    //input
    cout << "Capital invertido\n\n" 
         << "Introduzca capital inicial: ";
    cin >> capital_ini;
    cout << "Introduzca número de años: ";
    cin >> tope_anios;
    cout << "Introduzca interés (como un %): ";
    cin >> interes;
    cout << "\n";

    //main
    double capital_acu = InteresBancario (capital_ini, tope_anios, interes);

    //output
    cout << "Capital final acumulado: " << capital_acu;
}
#include <iostream>
using namespace std;


double InteresBancario(double capital_ini, double interes){

    double capital_acu=capital_ini;

    int anios;
    for(anios=0; capital_acu <= 2*capital_ini; anios++){
        capital_acu = capital_acu+capital_acu*(interes/100);
    }

    return anios;
}


int main(){
    double capital_ini, interes;

    //input
    cout << "Introduzca la cantidad de euros depositada: ";
    cin >> capital_ini;
    cout << "Introduzca el interés: ";
    cin >> interes;

    //main
    int anios;
    anios = InteresBancario(capital_ini, interes);

    //output
    cout << "Para al menos doblar la cantidad inicial han de pasar " << anios << " años\n";

}
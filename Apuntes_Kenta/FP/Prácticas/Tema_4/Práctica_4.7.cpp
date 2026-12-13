#include <iostream>
#include <cmath>
using namespace std;

double PotenciaEntera (double num_decimal, int n) {

    double potencia = 1;

    for(int i = 0; i < n; i++){
        potencia = num_decimal*potencia;
    }

    return potencia;
}

double Redondea (double nReal, double num_decimal) {

    double desplacamiento = PotenciaEntera(10, num_decimal);
    double num_redondeado = round (nReal * desplacamiento) / desplacamiento;

    return num_redondeado;
}

int main(){

    double nReal, num_decimal;

    //input
    cout << "Introduzca el número a redondear: ";
    cin >> nReal;

    cout << "Introduzca el número de decimales: ";
    cin >> num_decimal;

    //main
    double redondeado = Redondea(nReal, num_decimal);

    //output
    cout << "El número redondeado es: " << redondeado << endl;
}
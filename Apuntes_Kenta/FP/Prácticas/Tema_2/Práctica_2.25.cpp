#include <iostream>
using namespace std;

int NumeroDigitos(int entero){

    int n=1;
    while(entero/10>=1){
        entero = entero/10;
        n++;
    }

    return n;
}

bool EsNarcisista(int entero){

    int entero_inicial = entero, suma=0, digito, potencia;

    int n = NumeroDigitos(entero);

    for(int i=1; i<=n; i++){

        digito = entero%10;
        entero = entero/10;

        potencia=1;
        for (int i2=1; i2<=n; i2++){
            potencia = potencia*digito;
        }
        suma = potencia + suma;
    }

    return (suma==entero_inicial);
}

int main(){

    int entero;

    //input
    cout << "Número entero: ";
    cin >> entero;

    //output
    if (EsNarcisista(entero)){
        cout << "El número es narcisista\n";
    }
    else{
        cout << "El número no es narcisista\n";
    }
}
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

long long Potencia (long long num, int n) { //num^n

    long long potencia = 1;

    for(int i = 0; i < n; i++){
        potencia = num*potencia;
    }

    return potencia;
}

bool EsNarcisista(int entero){

    int entero_inicial = entero;

    int n = NumeroDigitos(entero);

    long long suma=0;
    for(int i = 0; i < n; i++){
        long long digito;

        digito = entero%10;
        entero = entero/10;

        suma = Potencia(digito, n) + suma;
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
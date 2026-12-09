#include <iostream>
using namespace std;

    const int TAMANIO_TEXTO = 2e+7;
    char texto[TAMANIO_TEXTO]; 

int main(){

    //input
    int n_texto=0;
    //cout << "introduzca el texto:\n";
    char caracter_temp = cin.get();
    while(caracter_temp != '#' && n_texto < TAMANIO_TEXTO){
        texto[n_texto]=caracter_temp;
        n_texto++;
        caracter_temp=cin.get();
    }

    char borrar;
    //cout << "introduzca el carácter a borrar: ";
    borrar = cin.get();

    //main
    int escr = 0;
    for(int lect=0; lect< n_texto; lect++){
        if(texto[lect] != borrar){
            texto[escr] = texto[lect];
            escr++;
        }
    }

    //output
    
    for(int i=0; i<=escr-1; i++){
        cout << texto[i];
    }
    cout << "\n";
    
}
#include <iostream>
using namespace std;
int main(){

    char texto[100];

    //input
    int n_texto=0;
    cout << "introduzca el texto:\n";
    char caracter_temp = cin.get();
    while(caracter_temp != '#' && n_texto <= 100){
        texto[n_texto]=caracter_temp;
        n_texto++;
        caracter_temp=cin.get();
    }

    char borrar;
    cout << "introduzca el carácter a borrar: ";
    cin >> borrar;

    //main
    int n_borrados = 0;
    int borrar_seguidos;
    for(int i=0; i<=n_texto; i++){
        if(texto[i]==borrar){
            n_borrados++;
            texto[i]=' ';
            borrar_seguidos = 1;
            while(texto[i+borrar_seguidos]==borrar){
                borrar_seguidos++;
            }
            for(int o=i; o<=n_texto-n_borrados; o++){
                texto[o]=texto[o+borrar_seguidos];
            }
        }
    }

    //output
    for(int i=0; i<=n_texto-n_borrados; i++){
        cout << texto[i];
    }
    cout << "\n";
}
#include <iostream>
using namespace std;

int main(){

    const int MAX_FILAS_IZDA = 10, MAX_COLUMNAS_IZDA = 10;
    const int MAX_FILAS_DCHA = 10, MAX_COLUMNAS_DCHA = 10;
    const int MAX_FILAS_PROD = 10, MAX_COLUMNAS_PROD = 10;

    int izda[MAX_FILAS_IZDA][MAX_COLUMNAS_IZDA];
    int dcha[MAX_FILAS_DCHA][MAX_COLUMNAS_DCHA];
    int prod[MAX_FILAS_PROD][MAX_COLUMNAS_PROD];

//input

    int fil_izda, col_izda;

    //izda

    cout << "Introduzca el número de filas y columnas de la matriz izquierda\n";
    cin >> fil_izda;
    cin >> col_izda;

    //reales izquierda
    cout << "introduzca todos sus valores\n";
    for(int i = 0; i < fil_izda; i++){
        for(int j = 0; j < col_izda; j++){
            cin >> izda[i][j];
        }
    }

    //dcha

    int fil_dcha = col_izda;
    int col_dcha;

    cout << "Introduzca el número de columnas de la matriz derecha\n";
    cin >> col_dcha;

    //reales derecha
    cout << "introduzca todos sus valores\n";
    for(int i = 0; i < fil_dcha; i++){
        for(int j = 0; j < col_dcha; j++){
            cin >> dcha[i][j];
        }
    }
    //main
    int fil_prod = fil_izda;
    int col_prod = col_dcha;
    int prod_temp;
   
    for(int i=0; i<fil_prod; i++){
        for(int j=0; j<col_prod; j++){
            prod_temp = 0;
            for(int k=0; k<col_izda; k++){
                prod_temp=izda[i][k]*dcha[k][j]+prod_temp;
            }
            prod[i][j]=prod_temp;
        }
    }

    //output
    cout << "\n\n";
    cout << "Matriz producto:\n";

    for (int i=0; i<fil_prod; i++){
        cout << "\n";
        for (int j=0; j<col_prod; j++){
            cout << prod[i][j] << '\t';
        }
    }
}
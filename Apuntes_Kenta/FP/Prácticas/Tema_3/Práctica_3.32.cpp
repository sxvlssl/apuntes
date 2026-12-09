// Máximo de los mínimos de cada fila de una matriz. 

/*
Supongamos la matriz 3x4 siguiente:

9 7  4 5  
2 18 2 12  
7 9  1 5

El máximo de los minimos de cada fila se alcanza en la posición 0,2 y es el 4
*/

#include <iostream>
using namespace std;

int main(){
    const int MAX_FIL = 10, MAX_COL = 10;
    double m[MAX_FIL][MAX_COL];

    //input
    int num_fil, num_col;
    
    cout << "Máximo de los mínimos.\n\nIntroduza el número de filas y el número de columnas.\n"
         << "A continuación introduzca todos los datos de la matriz\n\n";
        
    // Supondremos que util_fil y util_col son > 0
    cin >> num_fil;
    cin >> num_col;

    for (int i = 0; i < num_fil; i++){
        for (int j = 0; j < num_col; j++){
            cin >> m[i][j];
        }
    }
         
    //main 

    int col_max_min, fil_max_min, fil_temp=0, col_temp=0;
    double max=0, min_fila=m[0][0];

    for (int i = 0; i < num_fil; i++){
        for (int j = 0; j < num_col; j++){
            if(m[i][j] < min_fila){
                min_fila = m[i][j];
                fil_temp = i;
                col_temp = j;
            }
        }
        if(min_fila > max){
            max = min_fila;
            fil_max_min = fil_temp;
            col_max_min = col_temp;
        }
    }

    //output
    cout << "\n\n";

    cout << "Máximo de los mínimos:\nFila: " << fil_max_min
         << "\nColumna: " << col_max_min << "\nValor: " << max << "\n";
}
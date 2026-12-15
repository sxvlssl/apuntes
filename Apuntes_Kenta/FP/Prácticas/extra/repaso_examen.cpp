#include <iostream>
using namespace std;
const int MAX_FIL = 10, MAX_COL = 10;

void Espejo(char figura[MAX_FIL][MAX_COL], int fil , int col){

    char figura_temp [MAX_FIL][MAX_COL];

    for(int i=0; i < fil; i++){
        for(int j=0; j < col; j++){
            figura_temp [i][col-1-j] = figura[i][j];
        }
    }

    for(int i=0; i < fil; i++){
        for(int j=0; j < col; j++){
            figura[i][j] = figura_temp[i][j];
        }
    }
}

void Rotar90(char figura[MAX_FIL][MAX_COL], int fil , int col,
             char figura_rotada[MAX_FIL][MAX_COL]){

    char figura_temp [MAX_FIL][MAX_COL];

    //rotar figura
    for(int i=0; i < fil; i++){
        for(int j=0; j < col; j++){
            figura_temp [j][fil-1-i] = figura[i][j];
        }
    }

    for(int i=0; i < fil; i++){
        for(int j=0; j < col; j++){
            figura[i][j] = figura_temp[i][j];
        }
    }

    //invertir filas y columnas
    int temp = col;
    col = fil;
    fil = temp;
}

void PegaEnLienzo(char Lienzo[MAX_FIL][MAX_COL], 
                  char figura[MAX_FIL][MAX_COL], int fil , int col,
                  int pos_fil, int pos_col){

    for(int i=0; i < fil; i++){
        for(int j=0; j < col; j++){
            Lienzo[i+pos_fil][j+pos_col] = figura[i][j];
        }
    }
}

int main(){
    char figura_1 [MAX_FIL][MAX_COL];
}
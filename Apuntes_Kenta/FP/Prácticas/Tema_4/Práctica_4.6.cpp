#include <iostream>
#include <cmath>
using namespace std;

double PiMadhava1000(){

    int tope = 1000;
    double pi = 0, signo = -1;

    const double raiz2 = 1.0/3;
    double raiz = 1/sqrt(3);

    for(int i=0; i<=tope; i++){
        signo = -1*signo;
        pi = (signo*raiz)/(2*i+1)+pi;
        raiz = raiz*raiz2;
    }

    return pi*6;
}

double PiMadhava(int tope){

    double pi = 0, signo = -1;

    const double raiz2 = 1.0/3;
    double raiz = 1/sqrt(3);

    for(int i=0; i<=tope; i++){
        signo = -1*signo;
        pi = (signo*raiz)/(2*i+1)+pi;
        raiz = raiz*raiz2;
    }

    return pi*6;
}

int main(){

    int tope;

    //input
    do{
        cout << "tope: ";
        cin >> tope;
    }while(tope>100000 || tope <= 0);

    //main

    double pi_1000 = PiMadhava1000();
    double pi_tope = PiMadhava(tope);

    //output
    cout.precision(15);
    cout << pi_1000 << endl;
    cout << pi_tope << endl;
}
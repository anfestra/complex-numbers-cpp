#include <iostream>
#include "Complex.h"

using namespace std;

int main(){
    Complex a,b;

    cout <<"Ingrese un número complejo (ej: 2 3 ó 2+3i): ";
    cin>>a;
    cout <<"Ingrese un número complejo (ej: 2 3 ó 2+3i): ";
    cin>>b;

    cout <<"a=" <<a <<endl;
    cout <<"b=" <<b <<endl;
    
    cout <<a+b <<endl;
    cout <<a-b <<endl;
    cout <<a*b <<endl;
    cout <<a/b <<endl;

    return 0;
}
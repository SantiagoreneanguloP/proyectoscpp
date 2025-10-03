//programa que solicite dos numeros y un signo de operacion
//+, - y *; y muestre el resultado de la operacion de la forma:
// 5-2= 3
#include<iostream>
using namespace std;

int main(){
    int num1; int num2; char signo;

    cout<<"ingresa dos numeros: "; cin>> num1>> num2;
    cout<<"ingresa signo de operacion + ó - ó *: "; cin>> signo;

    cout<<"num1: "<<num1<< "\tNum2: "<<num2<<"\tsigno: "<<signo;
    

    return 0;
}
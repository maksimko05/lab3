#include <iostream>
#include "Dyhotomia_class.h"

using namespace std;

int main(){
    double a, b, eps;
    cout << "Введіть проміжок на якому буде шукатись корінь, та точність: ";
    a = -5;
    b = 5;
    eps = 1e-6;
    Dyhotomia_class *dyh = new Dyhotomia_class(a, b, eps);
    cout << "Метод дихотомії: " << dyh->calcRoot() << endl;
    cout << "Метод Ньютона: " << dyh->alternativeCalcRoot() << endl;

    delete dyh;
}
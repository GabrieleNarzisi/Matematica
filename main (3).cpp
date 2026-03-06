#include <iostream>
#include "matematica.h"
using namespace std;

int main () 
{
    float a;
    float b;
    int c;
    cout << "Inserisci un numero: ";
    cin >> a;
    cout << "Inserisci un altro numero: ";
    cin >> b;
    cout << "Che operazione vuoi fare? (1 = addizione, 2 = sottrazione, 3 = moltiplicazione, 4 = divisione, 5 = assoluto, 6 = massimo, 7 = minimo, 8 = radice quadrata ";
    cin >> c;
    switch (c)
    {
        case 1:
        cout << "Addizione: " << add(a,b) << endl;
        break;
        case 2:
        cout << "Sottrazione: " << subtract(a,b) << endl;
        break;
        case 3:
        cout << "Moltiplicazione: " << multiply(a,b) << endl;
        break;
        case 4:
        cout << "Divisione: " << divide(a,b) << endl;
        break;
        case 5: 
        cout << "Assoluto: " << absolute(a) << endl;
        break;
        case 6:
        cout << "Massimo Bossetti: " << max(a,b) << endl;
        break;
        case 7: 
        cout << "Minimo: " << min(a,b) << endl;
        break;
        case 8: 
        cout << "Radice quadrata: " << square_root(a) << endl;
        break;
        default:
        cout << "Operazione non valida";
    }    
}
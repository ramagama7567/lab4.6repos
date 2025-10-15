// Lab_04_6.cpp
//  сенжик —ерг≥й
// Ћабораторна робота є 4.6
// ¬кладен≥ цикли
// ¬ар≥ант 11

#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double S, P, T; // S Ч сума, P Ч добуток, T Ч тимчасова зм≥нна
    int n, k;

    // 1) while(Е) {Е while(Е) {Е} Е};
    S = 0;
    n = 1;
    while (n <= 25)
    {
        P = 1;
        k = 1;
        while (k <= n)
        {
            P *= sqrt(pow(cos(k + n), 2));
            k++;
        }
        S += cos(n) + P;
        n++;
    }
    cout << "1) S = " << S << endl;

    // 2) do{Е do{Е} while(Е) Е} while(Е);
    S = 0;
    n = 1;
    do
    {
        P = 1;
        k = 1;
        do
        {
            P *= sqrt(pow(cos(k + n), 2));
            k++;
        } while (k <= n);
        S += cos(n) + P;
        n++;
    } while (n <= 25);
    cout << "2) S = " << S << endl;

    // 3) for(Е; Е; n++) {Е for(Е; Е; k++) {Е} Е};
    S = 0;
    for (n = 1; n <= 25; n++)
    {
        P = 1;
        for (k = 1; k <= n; k++)
            P *= sqrt(pow(cos(k + n), 2));
        S += cos(n) + P;
    }
    cout << "3) S = " << S << endl;

    // 4) for(Е; Е; n--) {Е for(Е; Е; k--) {Е} Е};
    S = 0;
    for (n = 25; n >= 1; n--)
    {
        P = 1;
        for (k = n; k >= 1; k--)
            P *= sqrt(pow(cos(k + n), 2));
        S += cos(n) + P;
    }
    cout << "4) S = " << S << endl;

    return 0;
}

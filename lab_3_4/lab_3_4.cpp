// Lab_03_4.cpp 
// < Проць Максим > 
// Лабораторна робота № 3.4 
// Розгалуження, задане плоскою фігурою. 
// Варіант 24
#include <iostream>

using namespace std;

int main()
{
    double x; // вхідний аргумент
    double y; // вхідний аргумент
    double R; // параметр області

    cout << "R = "; cin >> R;
    cout << "x = "; cin >> x;
    cout << "y = "; cin >> y;

    // розгалуження в повній формі
    if ((y >= 0 && (x * x + y * y <= R * R)) ||        // верхнє півколо
        (y <= 0 && y >= -x - R && x >= -R && y >= -R)) // нижній трикутник
        cout << "yes" << endl;
    else
        cout << "no" << endl;

    return 0;
}
//5 2 3
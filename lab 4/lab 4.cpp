#include <iostream>
#include "vector3D.h"
using namespace std;

int main()
{
    vector3D A;   // Створення об'єкта за допомогою конструктора без параметрів             
    vector3D B(4, 5, 6);   // Створення об'єкта за допомогою конструктора з параметрами
    vector3D C(B);        // Створення копії вектора B за допомогою конструктора копіювання   

    cout << "A (default) = " << A.ToString() << endl;
    cout << "B (params)  = " << B.ToString() << endl; // Створення копії вектора B за допомогою конструктора копіювання
    cout << "C (copy B)  = " << C.ToString() << endl;
    cout << endl;

    cout << "Vector A:" << endl;  // Введення координат першого вектора
    A.Read();
    A.Display(); // Виведення координат векторів
    B.Display();

    double k;   // Введення скаляра
    cout << "Input k: " << endl;
    cin >> k;
    cout << endl;

    vector3D S = A + B;   // Виконання операцій за допомогою перевантажених операторів
    vector3D D = A - B;
    vector3D P = A * k;

    cout << "A + B = " << S.ToString() << endl; // Виведення результатів операцій
    cout << "A - B = " << D.ToString() << endl;
    cout << "A * k = " << P.ToString() << endl;

    if (A == B) // Порівняння векторів за допомогою перевантаженого оператора 
        cout << "A == B" << endl;
    else
        cout << "A != B" << endl;

    cout << "A * B (scalar) = " << A.Dot(B) << endl;  // Обчислення скалярного добутку векторів
    cout << "|A| = " << A.Length() << endl; // Обчислення довжин векторів
    cout << "|B| = " << B.Length() << endl;

    int c = A.CompareLength(B); // Порівняння довжин двох векторів
    if (c == 0)
        cout << "|A| == |B|" << endl;
    else if (c > 0)
        cout << "|A| > |B|" << endl;
    else
        cout << "|A| < |B|" << endl;

    return 0;
}
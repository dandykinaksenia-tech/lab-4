#pragma once
#include <string>

class vector3D // Оголошення класу тривимірного вектора
{
    double x; // Приватні координати вектора
    double y;
    double z;
public:
    vector3D(); // Конструктор без параметрів
    vector3D(double x, double y, double z);// Конструктор із заданими координатами
    vector3D(const vector3D& p);   // Конструктор копіювання
    ~vector3D(); // Деструктор класу

    void init(double a, double b, double c);  // Ініціалізація координат вектора
    void Read(); // Введення координат із клавіатури
    void Display(); // Виведення координат на екран
    std::string ToString(); // Перетворення координат вектора у рядок
    vector3D Add(vector3D v); // Додавання двох векторів
    vector3D Sub(vector3D v); // Віднімання двох векторів
    double Dot(vector3D v); // Обчислення скалярного добутку векторів
    vector3D Mul(double k);  // Множення вектора на скаляр
    bool Equal(vector3D v);// Порівняння двох векторів
    double Length(); // Обчислення довжини вектора
    int CompareLength(vector3D v); // Порівняння довжин двох векторів

    vector3D operator +(vector3D M); // Перевантаження оператора додавання
    vector3D operator -(vector3D M);  // Перевантаження оператора віднімання
    vector3D operator *(double k); // Перевантаження оператора множення на скаляр
    bool operator ==(vector3D M);    // Перевантаження оператора порівняння
};
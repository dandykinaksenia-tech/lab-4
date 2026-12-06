#include "vector3D.h"
#include <iostream>
#include <cmath>
#include <sstream>

using namespace std;

vector3D::vector3D()
{
    this->x = 0;
    this->y = 0;
    this->z = 0;
}

vector3D::vector3D(double x, double y, double z)
{
    this->x = x;
    this->y = y;
    this->z = z;
}

vector3D::vector3D(const vector3D& p)
{
    this->x = p.x;
    this->y = p.y;
    this->z = p.z;
}

vector3D::~vector3D()
{
}

void vector3D::init(double x, double y, double z)
{
    this->x = x;
    this->y = y;
    this->z = z;
}

void vector3D::Read()
{
    double x, y, z;
    cout << "Input x: " << endl;
    cin >> x;
    cout << endl;
    this->x = x;
    cout << "Input y: " << endl;
    cin >> y;
    cout << endl;
    this->y = y;
    cout << "Input z: " << endl;
    cin >> z;
    cout << endl;
    this->z = z;
}

void vector3D::Display()
{
    cout << "(" << this->x << ", " << this->y << ", " << this->z << ")" << endl;
}

std::string vector3D::ToString()
{
    stringstream ss;
    ss << "(" << this->x << ", " << this->y << ", " << this->z << ")";
    return ss.str();
}

vector3D vector3D::Add(vector3D v)
{
    vector3D res;
    res.init(this->x + v.x, this->y + v.y, this->z + v.z);
    return res;
}

vector3D vector3D::Sub(vector3D v)
{
    vector3D res;
    res.init(this->x - v.x, this->y - v.y, this->z - v.z);
    return res;
}

double vector3D::Dot(vector3D v)
{
    return this->x * v.x + this->y * v.y + this->z * v.z;
}

vector3D vector3D::Mul(double k)
{
    vector3D res;
    res.init(this->x * k, this->y * k, this->z * k);
    return res;
}

bool vector3D::Equal(vector3D v)
{
    return fabs(this->x - v.x) < 1e-9 &&
        fabs(this->y - v.y) < 1e-9 &&
        fabs(this->z - v.z) < 1e-9;
}

double vector3D::Length()
{
    return sqrt(this->x * this->x + this->y * this->y + this->z * this->z);
}

int vector3D::CompareLength(vector3D v)
{
    double len1 = this->Length();
    double len2 = v.Length();
    if (fabs(len1 - len2) < 1e-9) {
        return 0;
    }
    else if (len1 > len2) {
        return 1;
    }
    else {
        return -1;
    }
}

vector3D vector3D::operator +(vector3D M)
{
    return vector3D(this->x + M.x, this->y + M.y, this->z + M.z);
}

vector3D vector3D::operator -(vector3D M)
{
    return vector3D(this->x - M.x, this->y - M.y, this->z - M.z);
}

vector3D vector3D::operator *(double k)
{
    return vector3D(this->x * k, this->y * k, this->z * k);
}

bool vector3D::operator ==(vector3D M)
{
    return fabs(this->x - M.x) < 1e-9 &&
        fabs(this->y - M.y) < 1e-9 &&
        fabs(this->z - M.z) < 1e-9;
}
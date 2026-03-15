#include "Education.h"

Equation::Equation(const std::string& name) : equation_name(name) {}

Equation::~Equation() {}

void Equation::printRootsInfo() const
{
    double x1 = 0, x2 = 0;
    int count = 0;

    findRoots(x1, x2, count);

    std::cout << equation_name << ":" << std::endl;
    printEquation();

    if (count == 0)
    {
        std::cout << "Корней нет" << std::endl;
    }
    else if (count == 1)
    {
        std::cout << "Корень: " << x1 << std::endl;
    }
    else
    {
        std::cout << "Корни: " << x1 << ", " << x2 << std::endl;
    }
}

LinearEquation::LinearEquation(double a_val, double b_val)
    : Equation("Линейное уравнение"), a(a_val), b(b_val) {}

void LinearEquation::findRoots(double& x1, double& x2, int& count) const
{
    if (a == 0)
    {
        count = 0;
    }
    else
    {
        x1 = -b / a;
        count = 1;
    }
}

void LinearEquation::printEquation() const
{
    std::cout << a << "x + " << b << " = 0" << std::endl;
}

QuadraticEquation::QuadraticEquation(double a_val, double b_val, double c_val)
    : Equation("Квадратное уравнение"), a(a_val), b(b_val), c(c_val) {}

void QuadraticEquation::findRoots(double& x1, double& x2, int& count) const
{
    if (a == 0)
    {
        LinearEquation linear(b, c);
        linear.findRoots(x1, x2, count);
        return;
    }

    double d = b * b - 4 * a * c;

    if (d > 0)
    {
        x1 = (-b + sqrt(d)) / (2 * a);
        x2 = (-b - sqrt(d)) / (2 * a);
        count = 2;
    }
    else if (d == 0)
    {
        x1 = -b / (2 * a);
        count = 1;
    }
    else
    {
        count = 0;
    }
}

void QuadraticEquation::printEquation() const
{
    std::cout << a << "x^2 + " << b << "x + " << c << " = 0" << std::endl;
}

void QuadraticEquation::printRootsInfo() const
{
    double x1 = 0, x2 = 0;
    int count = 0;

    findRoots(x1, x2, count);

    std::cout << equation_name << ":" << std::endl;
    printEquation();

    double d = b * b - 4 * a * c;

    if (d > 0)
    {
        std::cout << "Дискриминант: " << d << " > 0" << std::endl;
        std::cout << "Два действительных корня: " << x1 << ", " << x2 << std::endl;
    }
    else if (d == 0)
    {
        std::cout << "Дискриминант: " << d << " = 0" << std::endl;
        std::cout << "Один корень: " << x1 << std::endl;
    }
    else
    {
        std::cout << "Дискриминант: " << d << " < 0" << std::endl;
        std::cout << "Действительных корней нет" << std::endl;
    }
}
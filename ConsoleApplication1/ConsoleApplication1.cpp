#include "Education.h"

int main()
{
    setlocale(LC_ALL, "Russian");

    int n;
    std::cout << "Введите количество уравнений: ";
    std::cin >> n;

    Equation** equations = new Equation * [n];

    for (int i = 0; i < n; i++)
    {
        int type;
        
        std::cout <<std::endl;
        std::cout << "Уравнение " << i + 1 << "\n";
        std::cout << "1 - Линейное (ax + b = 0)\n";
        std::cout << "2 - Квадратное (ax^2 + bx + c = 0)\n";
        std::cout << "Выберите тип: ";
        std::cin >> type;

        if (type == 1)
        {
            double a, b;

            std::cout << "Введите a: ";
            std::cin >> a;

            std::cout << "Введите b: ";
            std::cin >> b;

            equations[i] = new LinearEquation(a, b);
        }
        else
        {
            double a, b, c;

            std::cout << "Введите a: ";
            std::cin >> a;

            std::cout << "Введите b: ";
            std::cin >> b;

            std::cout << "Введите c: ";
            std::cin >> c;

            equations[i] = new QuadraticEquation(a, b, c);
        }
    }

    std::cout << std::endl;
    std::cout << "Результаты:\n";

    for (int i = 0; i < n; i++)
    {
        equations[i]->printRootsInfo();
    }

    for (int i = 0; i < n; i++)
    {
        delete equations[i];
    }

    delete[] equations;

    return 0;
}
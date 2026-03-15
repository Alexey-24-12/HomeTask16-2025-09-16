#include <iostream>
#include <math.h>
#include <string>

class Equation
{
protected:
    std::string equation_name;

public:
    Equation(const std::string& name = "Уравнение");
    virtual ~Equation();

    virtual void findRoots(double& x1, double& x2, int& count) const = 0;
    virtual void printEquation() const = 0;
    virtual void printRootsInfo() const;
};

class LinearEquation : public Equation
{
private:
    double a;
    double b;

public:
    LinearEquation(double a_val, double b_val);

    void findRoots(double& x1, double& x2, int& count) const override;
    void printEquation() const override;
};

class QuadraticEquation : public Equation
{
private:
    double a;
    double b;
    double c;

public:
    QuadraticEquation(double a_val, double b_val, double c_val);

    void findRoots(double& x1, double& x2, int& count) const override;
    void printEquation() const override;
    void printRootsInfo() const override;
};
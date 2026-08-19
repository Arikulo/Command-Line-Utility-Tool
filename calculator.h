#pragma once
#include <string>


struct doubleAnswer {
    double value = 0;
    bool failed = false;
};

struct intAnswer {
    int value = 0;
    bool failed = false;
};

struct boolAnswer {
    bool value = false;
    bool failed = false;
};


doubleAnswer performCalculation(double a, char op, double b);

void calculationLoop();

boolAnswer performComparison(double a, std::string op, double b);

void comparisonLoop () ;

intAnswer performLogic(double a, std::string op, double b);

void logicLoop();

void calculatorLoop();


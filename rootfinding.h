#pragma once
#include <functional>
#include <vector> // We are going  to define one function.

//  This one is going to give us maximum one root in [a, b]:

double Bisect3(const std::function<double(double)>& func,
               double a,
               double b,
               double eps = 1e-6);

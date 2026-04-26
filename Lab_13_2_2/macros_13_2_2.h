#pragma once
#include <cmath>

#define PI 3.14159265358979323846
#define DEG_TO_RAD(deg) ((deg) * PI / 180.0)
// Макрос обчислення суми косинусів
#define SUM_COS(a, b, c) (cos(DEG_TO_RAD(a)) + cos(DEG_TO_RAD(b)) + cos(DEG_TO_RAD(c)))
// Макрос похибки для уникнення проблем з плаваючою комою
#define EPSILON 1e-9 
#define CHECK_TRIANGLE(a, b, c) (((a) > 0 && (b) > 0 && (c) > 0 && ((a) + (b) + (c) == 180)) ? true : false)
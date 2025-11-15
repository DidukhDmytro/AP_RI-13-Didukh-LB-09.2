#pragma once
#include <iostream>
#include <cmath>

#define MIN(a,b) (( (a) < (b) ) ? (a) : (b))
#define MAX(a,b) (( (a) > (b) ) ? (a) : (b))
#define ABS(x) (((x) < 0) ? -(x) : (x))
#define POW(a,b) (pow((a),(b)))
#define ROOT(a) (sqrt(a))


#define OUTPUT(label, value) (std::cout << label << value << std::endl)

#define BETWEEN(a, low, high) (((a) > (low)) && ((a) < (high)))

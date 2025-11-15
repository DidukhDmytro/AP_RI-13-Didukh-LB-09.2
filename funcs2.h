#pragma once
#include <iostream>
#include <cmath>

#define MIN(a,b) (( (a) < (b) ) ? (a) : (b))
#define MAX(a,b) (( (a) > (b) ) ? (a) : (b))
#define ABS(x) (((x) < 0) ? -(x) : (x))

#define TRIANGLE_EXISTS(a,b,c) ( ((a)+(b)>(c)) && ((a)+(c)>(b)) && ((b)+(c)>(a)) )

#define HERON(a,b,c) (sqrt( ((a)+(b)+(c))/2.0 * \
                           ((((a)+(b)+(c))/2.0)-(a)) * \
                           ((((a)+(b)+(c))/2.0)-(b)) * \
                           ((((a)+(b)+(c))/2.0)-(c)) ))

#define TRAPEZOID_EXISTS(base, height) ( (base) > 0 && (height) > 0 )

#define TRAPEZOID_AREA(base, height) ( (base) * (height) )

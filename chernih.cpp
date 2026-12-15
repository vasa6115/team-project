#include "chernih.h"
#include <cmath>
const double g = 9.81;
// Функции варианта 25 (Черных С. А.)
double potentialEnergy(double m, double h) {
	return m * g * h;
}
double heightFromEnergy(double E, double m) {
	return E / (m * g);
}
double massFromEnergy(double E, double h) {
	return E / (g * h);
}
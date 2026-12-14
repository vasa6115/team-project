#include "shelepov.h"
#include <cmath>
// Плотность по массе m и объёму V
double density(double m, double V) {
	return m / V;
}

// Масса по плотности rho и объёму V
double massFromDensity(double rho, double V) {
	return rho * V;
}

// Объём по массе m и плотности rho
double volumeFromDensity(double m, double rho) {
	return m / rho;
}

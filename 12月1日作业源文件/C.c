#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>

int main() {
	double x0, x1;
	const double esp = 1e-6;
	scanf("%lf", &x0);
	x1 = x0 + (cos(x0) - x0) / (sin(x0) + 1);

	while (fabs(x1 - x0) > esp) {
		x0 = x1;
		x1 = x0 + (cos(x0) - x0) / (sin(x0) + 1);
	}

	printf("x=%.6f\n", x1);
	printf("f(x)=%.6f\n", cos(x1) - x1);

	return 0;
}
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>

int main() {
	double a = 1.0;
	double b = -1.0;
	double c = (a + b) / 2;
	const double esp = 1e-6;

	while (fabs(exp(c) + c) > esp) {
		if ((exp(c) + c) > 0)
			a = c;
		else if (((exp(c) + c) < 0))
			b = c;
		c = (a + b) / 2;
	}

	printf("x=%.6f", c);

	return 0;
}

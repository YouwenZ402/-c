#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>

double stair(int n) {
	double sum = 1.0;
	int i = n;
	for (i = n; i > 0; i--) {
		sum *= i;
	}

	return sum;
}

int main() {
	double x;
	double sum = 0;
	
	scanf("%lf", &x);

	double a = x;
	int i = 2;

	while (fabs(a) > 1e-8) {
		sum += a;
		a = pow(-1.0, (double)(i - 1)) * pow(x,2.0*i-1.0)/ stair(2 * i - 1);
		i++;
	}

	printf("%.1f", sum);

	return 0;
}

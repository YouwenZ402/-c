#include <stdio.h>
#include <math.h>

double f(double x){
	double f;
	f=exp(3*x)+pow(x,7.0);
	
	return f;
}

int main(){
	double a=1.0,b=3.0;
	int n=10000;
	double h=(b-a)/n;
	double sum;
	
	int i=1;
	while(i<n){
		sum+=h*f(a+i*h);
		i++;
	}
	
	double total=h*(f(a)+f(b))/2+sum;
	printf("%.3f",total);
	
	return 0;
}

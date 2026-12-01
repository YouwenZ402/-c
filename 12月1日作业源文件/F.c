#include <stdio.h>
#include <math.h>

int isprime(int n){
	if(n==2)
		return 1;
		
	int i=2;
	for(i=2;i*i<=n;i++){
		if(n%i==0){
			return 0;
		}
	}
	
	return 1;
}



void guest(int n){
	int i=3;
	for(i=3;2*i<=n;i++){//这里边界条件一定要是i*i<=n!!! 
		if(isprime(i)&&isprime(n-i)){
			printf("%d=%d+%d ",n,i,n-i);
		}
	}
	
}

int main(){
	int i=6;
	while(i<=50){
		guest(i);
		printf("\n");
		i+=2;
	}
	
	return 0;
}

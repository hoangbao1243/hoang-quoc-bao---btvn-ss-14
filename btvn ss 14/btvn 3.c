#include<stdio.h>
int arr(int a , int b){int sum = a + b ;
	return sum ; }

int main(){
	
	int a , b , sum = 0 ;
	printf(" nhap so a : ");
	scanf ("%d", &a) ;
	printf(" nhap so b : ");
	scanf (" %d", &b) ;
	arr(a, b) = sum ;
	printf(" tong la : %d", &sum);
	
	
	
	
	
	
	return 0 ;
	}

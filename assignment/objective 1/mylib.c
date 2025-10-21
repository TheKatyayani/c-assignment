#include <stdio.h>

#include "mylib.h"

// to check reverse number.
int reverseDigits(int n){
	int  remainder, reverse=0;
	while(n!=0){                      
		remainder = n%10;
		reverse=reverse*10+remainder;
		n/=10; 
	}
	return reverse;
}

// to check ArmStrong number.

int power(int base,int exp){
	int result =1;
	while(exp !=0){
		result*=base;
		--exp;
	}
	
	return result;
}

int isArmstrong(int n){
	int realnum,remainder,result=0,t=0,count=0;
	
	realnum = n;
	
	while(realnum!=0){
		realnum/=10;
		++count;
	}
	
	realnum = n;
	
	while(realnum!=0){
		remainder = realnum%10;
	
		result += power(remainder,count);
		realnum/=10;
	}
	if(result == n){
		t=1;
	}else{
		t=0;
	}
	
	return (t);
	
}

// isAdams number check.

int isAdams(int n){

	int t,r,m,l,x;
	
	m=n*n;
	r=reverseDigits(m);                    
	t=reverseDigits(n);
	l=t*t;
	
	if(r==l){
		x=1;
	}else{
		x=0;
	}
	
	return(x);
} 

// isPrime number check.
int isPrime(int n){
	int count=0,i,x;
	for(i=1;i<=n;i++){                           
		if(n%i ==0){
			count++;
		}
	}
	if(count==2){
		x=1;
	}else{
		x=0;
	}
		
	return(x);
}

// isPrimePallindrom check.
int isPrimePallindrome(int n){
	int t,pallindrome;                                         
	pallindrome = reverseDigits(n);                    
	if(isPrime(n) && pallindrome==n){
		t=1;
	}else{
		t=0;
	}
	
	return t;
	
}

#include <stdio.h>

#include "arraylib.h"
int main()
{
	int a[]={3,1,4,1,5};
	int n=5;
	DisplayArray(a,n);
	printf("Max at index %d\n",FindMaxIndex(a,n));
	ReverseArray(a,n);
	DisplayArray(a,n);
	
	return 0;
}







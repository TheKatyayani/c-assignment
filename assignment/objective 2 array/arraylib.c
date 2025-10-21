#include <stdio.h>

#include "arraylib.h"

int FindMaxIndex(const int arr[],int size){
	
	
	int i;
	int max_value=arr[0];
	int max_index=0;
	
	for(i=1;i<size;i++){
		if( arr[i]>max_value){
			max_value=arr[i];
			max_index=i;
		}
	}
	
	return max_index;
}


int FindMinindex(int arr[],int size){
	
	int i;
	int min_value=arr[0];
	int min_index = 0;
	
	for(i=1;i<size;i++){
		if(arr[i]<min_value){
			min_value=arr[i];
			min_index=i;
		}
	}
	
	return min_index;
}


int FindAverage( const int arr[],int size){

      
      int i,sum=0;
      float average;
      
      for(i=0;i<size;i++){
      	sum += arr[i];
	  }
	  average = (float)sum/size;
	  
	  return average;
}


void DisplayArray(int arr[],int size){
	
	for(int i=0;i<size;i++){
		printf("%d",arr[i]);
	}
	
	printf("\n");
}

void ReverseArray(int arr[],int size){
	
	int start =0;
	int end = size-1;
	int reverse;
	
	while(start<end){
		reverse=arr[start];
		arr[start]=arr[end];
		arr[end]=reverse;
		
		start++;
		end--;
	}
	
	for(int i=0;i<size;i++){
		printf("%d",arr[i]);
	}
	
	printf("\n");
}


void SortArray(int arr[], int size){
	int i ,j;
	
	for(i=0;i<size-1;i++){
		for(j=0;j<size-i-1;j++){
			if(arr[j]>arr[j+1]){
				int temp=arr[j];
				arr[j]=arr[j+1];
				arr[j+1]=temp;
			}
		}
	}
	
	for(i=0;i<size;i++){
		printf("%d",arr[i]);
	}
}

int LinerSearch(int arr[],int size,int values){
	int i;
	for(i=0;i<size;i++){
		if(arr[i]==values){
			
		}
	}
	return arr[i];
}

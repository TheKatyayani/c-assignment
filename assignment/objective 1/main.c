#include <stdio.h>

#include "mylib.h"


int main()
{    int choice ,num;
	printf("\n=====MENU=====\n");
	printf("1.Check Armstrong Number\n");
	printf("2.Check Adams Number\n");
	printf("3.Check Prime pallindrom Niumber\n");
	printf("4.Exit\n");
	printf("Enter your choice:");
	
	scanf("%d",&choice);
	
	if(choice==4)
	{
		printf("Exiting program. Goodbye!\n");
	    
	}else{
	
	
	
	printf("Enter a number:");
	scanf("%d",&num);
	
	switch(choice){
		case 1:
			if(isArmstrong(num)){
				printf("%d is an Armstrong number.\n",num);
			}else{
				printf("%d is NOT an Armstrong number.\n",num);
			}
			break;
			
		case 2:
			if(isAdams(num)){
				printf("%d is an Adams number.\n",num);
			}else{
				printf("%d is NOT Adams number.\n",num);
			}
			break;
			
		case 3:
			if(isPrimePallindrome(num)){
				printf("%d is an Prime Pallindrome number.\n",num);
	        }else{
	        		printf("%d is NOT an Prime Pallindrome number.\n",num);
			}
			break;
			
			default:
				printf("Invalid Choice! Please select between 1-4\n ");
    }
    
    
    while(choice!=4){
	}
    
}
    return 0;
}
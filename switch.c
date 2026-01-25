//Switch statements and how they are used
#include<stdio.h>
#include<stdlib.h>

int main(){
	//switch - A more efficient alternative to using many "else if" statements
	//allows a value to be tested for equality against many cases
	char grade;

	printf("Enter a grade......\n");
	scanf("%c", &grade);

	switch(grade){
		case 'A':
			printf("Perfect grade!");
			break;
		case 'B':
			printf("You did good!");
			break;
		case 'C':
			printf("You did Okay!");
		case 'D':
			printf("Atleast not an F!");
			break;
		case 'F':
			printf("You Fail!");
			break;
		default:
			printf("Please enter a valid grade");
	
	}
	return  0;
}

//A user defined type which is used to assign names to integral constant coz names are easier to handle in programs
#include<stdio.h>
#include<stdlib.h>

enum Bool {True, False};

int main(){
	enum Bool var;
	var = False;
	printf("%d\n", var);
	return 0;
}

//enums can be declared in the local scope-the above enum is declared in the local scope therefore its not visible outside the main function
//automatically initialized by the compiler
//enums are automatically initialised by the compiler where True is 0 and False is 1

//Two or more names can have the samee value x=0, y=0, z=0
//we can assign any value in any order
//only integral values are allowed
//all enum constant must be unique in their scope
//all unassigned names will get value as value of previous name +1

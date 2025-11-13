#include <stdio.h>
#include <stdlib.h>

/* IMPLEMENT ME: Declare your functions here */
int add (int a, int b);
int subtract (int a, int b);
int multiply (int a, int b);
int divide (int a, int b);
int exit_program (int a, int b);


int main (void)
{
	/* IMPLEMENT ME: Insert your algorithm here */
  int a = 6;
  int b = 3;
  int x;
  char choice;
  int (*operations[5])(int,int) = {add, subtract, multiply,divide,exit_program};
  while(1){
    printf("Operand 'a' : %d | Operand 'b' : %d\n",a,b);
    printf("Specify the operation to peform (0: add | 1 :subtract : 2 : multiply | 3: divide | 4 : exit program):  ");
    scanf(" %c",&choice);

    x = operations[choice -'0'](a,b);

    //dont want anything to print if i exit
    if(choice != '4'){
      printf(" x = %d\n",x);
    }
  }
	return 0;
}

/* IMPLEMENT ME: Define your functions here */
int add (int a, int b) { printf ("Adding 'a' and 'b'\n"); return a + b; }
int subtract (int a, int b) { printf("Subtracting 'b' from 'a'\n"); return a-b;}
int multiply (int a, int b) { printf ("Multiplying 'a' and 'b'\n"); return a * b;}
int divide (int a,int b) {printf("Dividing 'a' by 'b'\n"); return a/b;}
int exit_program(int a, int b) {printf("Exiting the program\n"); exit(0);}
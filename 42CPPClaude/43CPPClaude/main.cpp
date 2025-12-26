#include <iostream>
#include "Sally.h"
using namespace std;



int main() {
	//Part 1: Objects and Pointers to Objects

	Sally sallyObject;//Creates an instance (object) of the Sally class
	//This allocates memory and calls the constuctor
	
	Sally* sallyPointer = &sallyObject;//Creates a pointer that stores the memory address of sallyObject
	//The '*' declares sallyPointer as a pointer type
	//The '&' operator gets the address of sallyObject

	//Two ways to call member functions
	sallyObject.printSomething();//Dot operator(.): Used when you have the actual object
	//Syntax: object.memberFunction()

	sallyPointer->printSomething();//Arrow operator (->): Used when you have a pointer to an object
	//Syntax: pointer -> memberFunction()
	//This is equivalent to: (*sallyPointer). printSomething()

	//Part 2: Pointers and Basic data types
	int x = 42;//A regular integer variable storing the value 42
	int* p = &x;	//A pointer to an integer. '&x' gets the memory address where x is stored
	//Think ob 'p' as holding a street address that tells us where to find x
	
	cout << p << '\n';//Prints the memory address stored in p (e.g. "0x7fff5fbff8ac)
	//This is where x lives in memory
	cout << *p; //Dereferencing: The '*' opertor accesses the value at the address
	//This prints 42 - the value stored at the address p points to
	//Think of it as "go to this address and tell me what's there"
}
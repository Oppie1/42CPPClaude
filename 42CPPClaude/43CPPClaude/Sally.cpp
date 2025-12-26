#include <iostream>
#include "Sally.h"
using namespace std;

//Class implementation
//This file contains the actual code for the functions delared in Sally.h
//Separating delaration (.h) from implementation (.cpp) is a common c++ practice for organization and faster compilation


//Constructor definition
//The "Sally::" prefix tells the compiler this function belongs to the Sally class.
//This is called the "scope resolution operator" (::)
Sally::Sally(){
	//This constructor is empty, but you could initialize member vairables here
	//Example: If Sally had a member variable "int age", you might write: age = 0;
}

//Member function definition
//Again, "Sally::" indicates this function i part of the Sally class
void Sally::printSomething(){
	cout << "This is being printed from the Sally.cpp file and is being called from main " << '\n';
}
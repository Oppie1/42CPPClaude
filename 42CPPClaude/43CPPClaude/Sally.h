#pragma once



//Class declaration
//A class is a blueprint for creating objects. It defines what data and behaviors an object will have.
//This is only the declaration - it tells the compiler what the class contains, not how it works
class Sally
{
public:
	//"public" is an access specifier. Members declared here can be accessed from outside the class
		//Other options include "private" (only accessible within the class) and "protected:" (accessible in derived classes)
	Sally();//Constructor: A special function called automatically when an object is created
	//It has the same name as the class and no return type
	void printSomething();//Member function delaration: This function belongs to the Sally class
	//The actual code (implementation) is in the .cpp file.
};

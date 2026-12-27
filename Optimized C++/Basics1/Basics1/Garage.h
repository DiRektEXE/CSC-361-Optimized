//----------------------------------------------------------------
// Copyright 2025, Ed Keenan, all rights reserved.
//----------------------------------------------------------------

#ifndef GARAGE_H
#define GARAGE_H

#include "Car.h"

class Garage
{
public:

	Garage();	// Default Constructor
	Garage(const Garage&);	// Copy Constructor
	Garage(Car* poHead);	// Specialized Constructor
	Garage &operator=(const Garage&);	// Assignment Operator
	~Garage();	// Destructor

	// Linked List Methods
	void AddToFront(Car* NewCar);
	void Remove(Car* Target);

	// do not add data
	Car *poHead;
};

#endif

// --- End of File ---


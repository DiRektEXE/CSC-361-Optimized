//----------------------------------------------------------------
// Copyright 2025, Ed Keenan, all rights reserved.
//----------------------------------------------------------------

#include "Car.h"

// Default Constructor + Initializer List
Car::Car() : pNext(nullptr), pName(nullptr)
{
}

// Copy Constructor
Car::Car(const Car& tmp) 
{
	this->pNext = tmp.pNext;
	this->pName = tmp.pName;
}

// Specialized Constructor
Car::Car(const char* NewName)
{
	this->pName = NewName;
	this->pNext = nullptr;
}

Car& Car::operator=(const Car& rhs)
{
	// Self-Assignment Check
	if (this == &rhs) 
	{ 
		return *this; 
	}

	this->pNext = rhs.pNext;
	this->pName = rhs.pName;

	return *this;
}

Car::~Car()
{
}

// --- End of File ---
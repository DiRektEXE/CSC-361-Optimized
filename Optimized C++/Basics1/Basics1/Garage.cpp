//----------------------------------------------------------------
// Copyright 2025, Ed Keenan, all rights reserved.
//----------------------------------------------------------------

#include "Garage.h"

// Default Constructor + Initializer
Garage::Garage() : poHead(nullptr)
{
}

// Specialized Constructor
Garage::Garage(Car* poHead)
{
}

// Copy Constructor
Garage::Garage(const Garage& rhs) : poHead(rhs.poHead)
{
	// this->poHead = rhs.poHead;
}

// Assignment Overload
Garage& Garage::operator=(const Garage& rhs) 
{
	if (this == &rhs) return *this;

	this->poHead = rhs.poHead;
	return *this;
}

Garage::~Garage() 
{



}
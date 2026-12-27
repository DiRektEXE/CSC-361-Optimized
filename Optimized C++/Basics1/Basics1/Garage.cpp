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
Garage::Garage(const Garage& rhs) : poHead(rhs.poHead) {
	// this->poHead = rhs.poHead;
}

// Assignment Overload
Garage& Garage::operator=(const Garage& rhs) {
	if (this == &rhs) return *this;

	this->poHead = rhs.poHead;
	return *this;
}

Garage::~Garage() {

}

void Garage::AddToFront(Car* NewCar) {
	// New node's next points to the head
	NewCar->pNext = this->poHead;
	// The new car is now the head of the list
	this->poHead = NewCar;
}

void Garage::Remove(Car* Target) {
	
	// Start at the head
	Car* pTmp = this->poHead;

	// Head is the target
	if (pTmp == Target) {
		
		pTmp = pTmp->pNext;			// The next node is the head now
		Target->pNext = nullptr;	// Detach from list
		return;
	}
	

	
	


}

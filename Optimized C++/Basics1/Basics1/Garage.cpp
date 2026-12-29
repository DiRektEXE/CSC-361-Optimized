//----------------------------------------------------------------
// Copyright 2025, Ed Keenan, all rights reserved.
//----------------------------------------------------------------

#include "Garage.h"

// Default Constructor + Initializer
Garage::Garage() : poHead(nullptr) {
}

// Specialized Constructor
Garage::Garage(Car* poHead) {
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

	if (!Target || !poHead) return;

	// Start at the head
	Car* pTmp = this->poHead;

	// Head is the target
	if (Target == this->poHead) {
		// Target->pNext = this->poHead;	// Error: First node will point to itself 
		this->poHead = this->poHead->pNext;	// The next node is the new head
		Target->pNext = nullptr;			// Detach from list
		return;
	}

	// Walk the list in O(n) time towards the node before the target
	while (pTmp->pNext && pTmp->pNext != Target) {
		pTmp = pTmp->pNext;
	}

	// End of list
	if (!pTmp->pNext) return;
	
	// Remove the target node and reconnect the rest
	pTmp->pNext = Target->pNext;
	Target->pNext = nullptr;
	
}

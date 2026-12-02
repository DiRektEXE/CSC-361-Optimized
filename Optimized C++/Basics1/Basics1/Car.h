//----------------------------------------------------------------
// Copyright 2025, Ed Keenan, all rights reserved.
//----------------------------------------------------------------

#ifndef CAR_H
#define CAR_H

class Car
{
public:

	Car();						// Default Constructor
	Car(const Car&);			// Copy Constructor
	Car(const char* NewName);	// Specialized Constructor
	Car &operator=(const Car&);	// Assignment Operator
	~Car();						// Destructor

	// Do not add data
	Car *pNext;
	const char *pName;
};

#endif

// --- End of File ---


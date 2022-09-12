#include "Dummy.hpp"
#include <iostream>

Dummy::Dummy()
: ATarget("Target Practice Dummy") {}
Dummy::~Dummy() {}
Dummy * Dummy::clone( void ) const
{
	Dummy *D = new Dummy();
	return (D);
}
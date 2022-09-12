#include "Fwoosh.hpp"
#include <iostream>

Fwoosh::Fwoosh()
: ASpell("Fwoosh", "fwooshed") {}

Fwoosh::~Fwoosh() {}

Fwoosh * Fwoosh::clone( void ) const
{
	Fwoosh *F = new Fwoosh();

	return (F);
}
#include "Polymorph.hpp"
#include <iostream>

Polymorph::Polymorph()
: ASpell("Polymorph", "turned into a critter") {}

Polymorph::~Polymorph() {}

Polymorph * Polymorph::clone( void ) const
{
	Polymorph *F = new Polymorph();

	return (F);
}
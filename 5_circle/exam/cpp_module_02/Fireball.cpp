#include "Fireball.hpp"
#include <iostream>

Fireball::Fireball()
: ASpell("Fireball", "burnt to a crisp") {}

Fireball::~Fireball() {}

Fireball * Fireball::clone( void ) const
{
	Fireball *F = new Fireball();

	return (F);
}
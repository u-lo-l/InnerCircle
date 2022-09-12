#include <iostream>
#include "ASpell.hpp"
#include "ATarget.hpp"

ASpell::ASpell() {}

//public methods
ASpell::ASpell(const std::string & name, const std::string & effects)
: _name(name), _effects(effects) {}

ASpell::~ASpell() {}

ASpell::ASpell( const ASpell & A ) {*this = A;}

ASpell & ASpell::operator=( const ASpell & A )
{
	if (this == &A)
		return (*this);
	this->_name = A._name;
	this->_effects = A._effects;
	return (*this);
}

const std::string & ASpell::getName( void ) const
{
	return (this->_name);
}

const std::string & ASpell::getEffects( void ) const
{
	return (this->_effects);
}

void ASpell::launch( const ATarget & T ) const
{
	T.getHitBySpell(*this);
}

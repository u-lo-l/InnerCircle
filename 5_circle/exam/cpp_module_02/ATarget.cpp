#include <iostream>
#include "ATarget.hpp"
#include "ASpell.hpp"

ATarget::ATarget(){}

//public
ATarget::ATarget( const std::string & type)
: _type(type) {}

ATarget::~ATarget() {}

ATarget::ATarget( const ATarget & T) {*this = T;}

ATarget & ATarget::operator=( const ATarget & T)
{
	this->_type = T._type;
	return (*this);
}

const std::string & ATarget::getType( void ) const
{
	return (this->_type);
}

void ATarget::getHitBySpell( const ASpell & A ) const
{
	std::cout << this->getType() << " has been " << A.getEffects() << "!" << std::endl;
}

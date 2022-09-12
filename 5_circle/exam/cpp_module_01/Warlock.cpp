#include <iostream>
#include <map>
#include "Warlock.hpp"
#include "ASpell.hpp"
#include "ATarget.hpp"
#include "Dummy.hpp"
#include "Fwoosh.hpp"

// private method
Warlock::Warlock() {}
Warlock::Warlock( const Warlock & W) { *this = W; }
Warlock & Warlock::operator=( const Warlock & W)
{
  if (this == &W)
    return (*this);
  return (*this);
}

//public method
Warlock::Warlock( const std::string & n, const std::string & t )
: name(n), title(t)
{
	std::cout << name << ": This looks like another boring day." << std::endl;
}

Warlock::~Warlock( void )
{
	std::cout << name << ": My job here is done!" << std::endl;
}

const std::string & Warlock::getName( void ) const
{
	return (this->name);
}

const std::string & Warlock::getTitle( void ) const
{
	return (this->title);
}

void Warlock::setTitle(const std::string & title)
{
	this->title = title;
}

void Warlock::introduce( void ) const
{
	std::cout << this->getName() << ": I am " << name << ", " << this->getTitle() << "!" << std::endl;
}

void Warlock::learnSpell(ASpell * pA)
{
	if (pA == NULL)
		return ;
	slot.insert(spell_pair(pA->getName(), pA->clone()));
}

void Warlock::forgetSpell(const std::string & spellname)
{
	spell_map::iterator it = this->slot.find(spellname);
	if (it != this->slot.end())
		delete it->second;
	slot.erase(spellname);
}

void Warlock::launchSpell(const std::string & spellname, ATarget & T)
{
	const ASpell * target_spell = this->slot[spellname];
	if (target_spell)
		target_spell->launch(T);
}

int main()
{
	Warlock *richard = new Warlock("Richard", "the Titled");

	Dummy bob;
	Fwoosh* fwoosh = new Fwoosh();

	richard->learnSpell(fwoosh);

	richard->introduce();
	richard->launchSpell("Fwoosh", bob);
	richard->forgetSpell("Fwoosh");
	richard->launchSpell("Fwoosh", bob);
	delete richard;
}

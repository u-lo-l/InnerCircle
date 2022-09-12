#include "SpellBook.hpp"

Spellbook::Spellbook() {}

Spellbook::~Spellbook() {}

void Spellbook::learnSpell( ASpell * pA )
{
	if (pA == NULL)
		return ;
	this->slot.insert(spell_pair(pA->getName(), pA->clone()));
}

void Spellbook::forgetSpell( const std::string & spellname )
{
	spell_map::iterator it = this->slot.find(spellname);
	if (it != this->slot.end())
		delete it->second;
	slot.erase(spellname);
}

ASpell * Spellbook::createSpell( const std::string & spellname )
{
	const ASpell * newspell = this->slot[spellname];
	if (target_spell)
		return (target_spell->clone());
	return (NULL);
}

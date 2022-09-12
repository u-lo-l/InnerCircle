#ifndef SPELLBOOK_HPP
# define SPELLBOOK_HPP

class ASpell;
typedef std::map<std::string, ASpell *> spell_map;
typedef std::pair<std::string, ASpell *> spell_pair;

class Spellbook
{
private:
	spell_map slot;
	Spellbook( const Spellbook & S );
	Spellbook & operator=( const Spellbook & S );
public :
	Spellbook();
	~Spellbook();
	void learnSpell( ASpell * A );
	void forgetSpell( const std::string & spellname );
	ASpell * createSpell( const std::string & spellname );
};

#endif
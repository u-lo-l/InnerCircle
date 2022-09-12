#ifndef WARLOCK_HPP
# define WARLOCK_HPP
# include <string>
# include "SpellBook.hpp"
class ASpell;
class ATarget;

typedef std::map<std::string, ASpell *> spell_map;
typedef std::pair<std::string, ASpell *> spell_pair;

class Warlock
{
private :
	std::string	name;
	std::string	title;
	SpellBook	book;
	Warlock();
	Warlock( const Warlock & W);
	Warlock & operator=( const Warlock & W);
public :
	Warlock( const std::string & n, const std::string & t );
	~Warlock();

	const std::string & getName( void ) const;
	const std::string & getTitle( void ) const;
	void setTitle(const std::string & title);

	void introduce( void ) const;

	void learnSpell(ASpell * pA);
	void forgetSpell(const std::string & spellname);
	void launchSpell(const std::string & spellname, ATarget & T);
};

#endif
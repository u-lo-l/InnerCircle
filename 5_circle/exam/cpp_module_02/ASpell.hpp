#ifndef ASPELL_HPP
# define ASPELL_HPP
# include <string>

class ATarget;

class ASpell
{
private :
	std::string _name;
	std::string _effects;
	ASpell();
public :
	ASpell(const std::string & name, const std::string & effects);
	virtual ~ASpell();
	ASpell( const ASpell & A );
	ASpell & operator=( const ASpell & A );

	const std::string & getName( void ) const;
	const std::string & getEffects( void ) const;

	virtual ASpell * clone( void ) const = 0;
	void launch( const ATarget & T ) const;
};
# endif
#ifndef ATARGET_HPP
# define ATARGET_HPP
# include <string>

class ASpell;

class ATarget
{
private :
	std::string _type;
	ATarget();
public :
	ATarget( const std::string & type);
	virtual ~ATarget();
	ATarget( const ATarget & T);
	ATarget & operator=( const ATarget & T);

	const std::string & getType( void ) const;
	virtual ATarget * clone( void ) const = 0;

	void getHitBySpell( const ASpell & A) const;
};

#endif
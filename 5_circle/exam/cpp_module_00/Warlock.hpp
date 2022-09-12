#ifndef WARLOCK_HPP
# define WARLOCK_HPP
# include <string>

class Warlock
{
private :
	std::string name;
	std::string title;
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
};

#endif
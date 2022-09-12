#include <iostream>
#include "Warlock.hpp"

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
	std::cout << name << ": I am " << name << ", " << title << "!" << std::endl;
}

int main()
{
  Warlock const richard("Richard", "Mistress of Magma");
  richard.introduce();
  std::cout << richard.getName() << " - " << richard.getTitle() << std::endl;

  Warlock* jack = new Warlock("Jack", "the Long");
  jack->introduce();
  jack->setTitle("the Mighty");
  jack->introduce();

  delete jack;

  return (0);
}

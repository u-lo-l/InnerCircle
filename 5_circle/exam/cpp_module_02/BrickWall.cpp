#include "BrickWall.hpp"
#include <iostream>

BrickWall::BrickWall()
: ATarget("Inconspicious Red-brick Wall") {}
BrickWall::~BrickWall() {}
BrickWall * BrickWall::clone( void ) const
{
	BrickWall *D = new BrickWall();
	return (D);
}
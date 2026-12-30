#include "AMateria.hpp"

AMateria::AMateria() : _type("default")
{
}

AMateria::AMateria(const AMateria& other) : _type(other._type)
{
}

AMateria::AMateria(const std::string& type) : _type(type)
{
}

AMateria& AMateria::operator=(const AMateria&)
{
	return *this;
}

AMateria::~AMateria()
{
}

const std::string& AMateria::getType() const
{
	return _type;
}

void AMateria::use(ICharacter&)
{
}

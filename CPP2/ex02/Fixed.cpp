#include "Fixed.hpp"
#include <cmath>

Fixed::Fixed() : _numberValue(0)
{
	// std::cout << "Default constructor called" << std::endl;
}

Fixed::~Fixed()
{
	// std::cout << "Destructor called" << std::endl;
}

Fixed::Fixed(const Fixed& other)
{
	// std::cout << "Copy constructor called" << std::endl;
	*this = other;
}

Fixed::Fixed(const int n) : _numberValue(n << _fractionalBits)
{
	// std::cout << "Int constructor called" << std::endl;
}

Fixed::Fixed(const float f) : _numberValue(roundf(f *(1 << _fractionalBits)))
{
	// std::cout << "Float constructor called" << std::endl;
}

Fixed& Fixed::operator=(const Fixed& other)
{
	// std::cout << "Copy assignment operator called" << std::endl;
	if (this != &other)
		this->setRawBits(other._numberValue);
	return *this;
}

Fixed& Fixed::operator++()
{
	this->_numberValue += 1;
	return *this;
}

Fixed Fixed::operator++(int)
{
	Fixed result(*this);
	++(*this);
	return result;
}

Fixed& Fixed::operator--()
{
	this->_numberValue -= 1;
	return *this;
}

Fixed Fixed::operator--(int)
{
	Fixed result(*this);
	--(*this);
	return result;
}

Fixed Fixed::operator+(const Fixed& other) const
{
	Fixed result;
	result._numberValue = this->_numberValue + other._numberValue;
	return result;
}

Fixed Fixed::operator-(const Fixed& other) const
{
	Fixed result;
	result._numberValue = this->_numberValue - other._numberValue;
	return result;
}

Fixed Fixed::operator*(const Fixed& other) const
{
	Fixed result(this->toFloat() * other.toFloat());
	return result;
}

Fixed Fixed::operator/(const Fixed& other) const
{
	Fixed result(this->toFloat() / other.toFloat());
	return result;
}

bool Fixed::operator<(const Fixed& other) const
{
	return this->_numberValue < other._numberValue;
}

bool Fixed::operator>(const Fixed& other) const
{
	return this->_numberValue > other._numberValue;
}

bool Fixed::operator>=(const Fixed& other) const
{
	return this->_numberValue >= other._numberValue;
}

bool Fixed::operator<=(const Fixed& other) const
{
	return this->_numberValue <= other._numberValue;
}

bool Fixed::operator==(const Fixed& other) const
{
	return this->_numberValue == other._numberValue;
}

bool Fixed::operator!=(const Fixed& other) const
{
	return this->_numberValue != other._numberValue;
}

Fixed& Fixed::min(Fixed& first, Fixed& second)
{
	if (first > second)
		return second;
	return first;
}

Fixed& Fixed::max(Fixed& first, Fixed& second)
{
	if (first < second)
		return second;
	return first;
}

const Fixed& Fixed::min(const Fixed& first, const Fixed& second)
{
	if (first > second)
		return second;
	return first;
}

const Fixed& Fixed::max(const Fixed& first, const Fixed& second)
{
	if (first < second)
		return second;
	return first;
}

float Fixed::toFloat(void) const
{
	return _numberValue / static_cast<float>(1 << _fractionalBits);
}

int Fixed::toInt(void) const
{
	return _numberValue >> _fractionalBits;
}

int	Fixed::getRawBits(void) const
{
	// std::cout << "getRawBits member function called" << std::endl;
	return _numberValue;
}

void Fixed::setRawBits(int const raw)
{
	_numberValue = raw;
}

std::ostream &operator<<(std::ostream &out, const Fixed &fixed)
{
	out << fixed.toFloat();
	return out;
}


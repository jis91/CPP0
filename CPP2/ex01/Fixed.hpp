#ifndef FIXED_HPP
#define FIXED_HPP
#include <iostream>


class Fixed
{
	private:
		static const int	_fractionalBits = 8;
		int					_numberValue;

	public:
		Fixed();
		~Fixed();
		Fixed(const Fixed& other);
		Fixed(const int n);
		Fixed(const float f);
		Fixed& operator=(const Fixed& other);
		float toFloat(void) const;
		int	toInt(void) const;
		int	getRawBits(void) const;
		void	setRawBits(int const raw);
};

std::ostream &operator<<(std::ostream &out, const Fixed &other);

#endif
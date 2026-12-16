#ifndef FIXED_HPP
#define FIXED_HPP


class Fixed
{
	private:
		static const int	_fractionalBits = 8;
		int					_numberValue;

	public:
		Fixed();
		~Fixed();
		Fixed(const Fixed& other);
		Fixed& operator=(const Fixed& other);
		int	getRawBits(void) const;
		void	setRawBits(int const raw);
};

#endif
#include "Fixed.hpp"

int main(void)
{
	std::cout << std::boolalpha;
	std::cout << "The point of this program is to understand overloading operators" << std::endl;
	std::cout << "Tests are done in this order : arithmetic, incremental, comparison and min/max" << std::endl << std::endl;
	
	std::cout << "Arithmetic tests with Fixed a(10) and Fixed b(-5.5f) : " << std::endl;
	Fixed a(10);
	Fixed b(-5.5f);

	std::cout << "a = " << a <<std::endl;
	std::cout << "b = " << b << std::endl;
	std::cout << "a + b = " << (a + b) << std::endl;
	std::cout << "a - b = " << (a - b) << std::endl;
	std::cout << "a * b = " << (a * b) << std::endl;
	std::cout << "a / b = " << (a / b) << std::endl;
	std::cout << "b + a = " << (b + a) << std::endl;
	std::cout << "b - a = " << (b - a) << std::endl;
	std::cout << "b * a = " << (b * a) << std::endl;
	std::cout << "b / a = " << (b / a) << std::endl;
	std::cout << "Subject does not require to handle division by 0" << std::endl << "therefore it has an undefined behavior because of the conversion of inf into an int" << std::endl << std::endl;
	
	std::cout << "Incremental tests with a = 0 : " << std:: endl;
	a = 0;
	std::cout << "a = " << a << std::endl;
	std::cout << "++a = "<< ++a << std::endl;
	std::cout << "a = " << a << std::endl;
	std::cout << "a++ = " << a++ << std::endl;
	std::cout << "a = " << a << std::endl;
	std::cout << "--a = " << --a << std::endl;
	std::cout << "a = " << a << std::endl;
	std::cout << "a-- = " << a-- << std::endl;
	std::cout << "a = " << a << std::endl << std::endl;

	std::cout << "Comparison tests with a = 0, b = -5.5, c = 10 and d = 10 :" << std::endl;
	Fixed c(10);
	Fixed d(10);
	
	std::cout << "a = " << a << std::endl;
	std::cout << "b = " << b << std::endl;
	std::cout << "c = " << c << std::endl;
	std::cout << "d = " << d << std::endl;
	std::cout << "a < b is " << (a < b) << std::endl;
	std::cout << "c > b is " << (c > b) << std::endl;
	std::cout << "c >= b is " << (c >= b) << std::endl;
	std::cout << "c == b is " << (c == b) << std::endl;
	std::cout << "c != b is " << (c != b) << std::endl;
	std::cout << "c <= d is " << (c <= d) << std::endl;
	std::cout << "c < d is " << (c < d) << std::endl;
	std::cout << "c > d is " << (c > d) << std::endl;
	std::cout << "c == d is " << (c == d) << std::endl << std::endl;

	std::cout << "Min/Max function tests with and without const numbers : " << std::endl;
	Fixed const e(15);
	std::cout << "e is const Fixed(15) = " << e << std::endl;
	std::cout << "a = " << a << std::endl;
	std::cout << "b = " << b << std::endl;
	std::cout << "max between a and e : " << a << " and " << e << " is " << Fixed::max(a, e) << std::endl;
	std::cout << "max between a and b : " << a << " and " << b << " is " << Fixed::max(a, b) << std::endl;
	std::cout << "min between a and e : " << a << " and " << e << " is " << Fixed::min(a, e) << std::endl;
	std::cout << "min between a and b : " << a << " and " << b << " is " << Fixed::min(a, b) << std::endl;
	
	std::cout << "Fixed::max(a, b)++ : " << std::endl;
	Fixed::max(a, b)++;
	std::cout << "a = " << a << ", b = " << b << std::endl;
	std::cout << "Fixed::max(a, e)++ is not possible because e is const" << std::endl << std::endl;
	std::cout << "End of Tests and program" << std::endl;
	return 0;
}
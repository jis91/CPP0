#ifndef BRAIN_HPP
#define BRAIN_HPP

#include <string>
class Brain 
{
	private:
		std::string _ideas[100];

	public:
		Brain();
		Brain(const Brain& other);
		Brain& operator=(const Brain& other);
		~Brain();
		const std::string& getIdea(int index) const;
		void setIdea(const std::string& ideas, int index);
};

#endif
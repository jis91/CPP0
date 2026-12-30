#ifndef BRAIN_HPP
#define BRAIN_HPP

#include <string>

class Brain 
{
	private:
		static const int NUMBER_IDEAS = 100;
		std::string _ideas[NUMBER_IDEAS];

	public:
		Brain();
		Brain(const Brain& other);
		Brain& operator=(const Brain& other);
		~Brain();
		const std::string& getIdea(int index) const;
		void setIdea(const std::string& idea, int index);
};

#endif
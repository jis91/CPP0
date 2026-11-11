#include "Utils.hpp"

std::string getfile_content(std::ifstream &input_file)
{
	std::stringstream ss;
	ss << input_file.rdbuf();
	return (ss.str());
}

std::string replaceAll(const std::string &content, const std::string &s1, const std::string &s2)
{
	if (s1.empty())
		return content;
	std::string result;
	std::size_t start = 0;
	std::size_t position = content.find(s1, start);
	
	while (position != std::string::npos)
	{
		result.append(content.substr(start, position - start));
		result.append(s2);
		start = position + s1.length();
		position = content.find(s1, start);
	}
	result.append(content.substr(start));
	return result;
}

void error_arguments()
{	
	std::cerr << "Error ! Wrong number of arguments." << std::endl
		<< "Program works with 3 arguments as follows : " << "./sedloser <filename> <'s1'search_string> <'s2'replace_string>" << std::endl;
}

void error_file(const std::string &file)
{
	std::cerr << "Error ! Could not open " << file << std::endl;
}
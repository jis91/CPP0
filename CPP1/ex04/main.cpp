#include "Utils.hpp"

int main(int argc, char **argv)
{
	if (argc != 4)
	{
		error_arguments();
		return (1);
	}
	std::string filename = argv[1];
	std::string s1 = argv[2];
	std::string s2 = argv[3];
	std::ifstream input_file(filename.c_str());
	if (!input_file.is_open())
	{
		error_file(filename);
		return (1);
	}
	input_file.peek();
	if (input_file.fail())
	{
		std::cerr << "Error ! " << filename << " is not a file" << std::endl;
		return (1);
	}
	const std::string file_content = getfile_content(input_file);
	std::string filename_replace = filename + ".replace";
	std::ofstream	output_file(filename_replace.c_str());
	if (!output_file.is_open())
	{
		error_file(filename_replace);
		return (1);
	}
	output_file << replaceAll(file_content, s1, s2);
	return (0);
}
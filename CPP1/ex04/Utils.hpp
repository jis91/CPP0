#ifndef UTILS_HPP
#define UTILS_HPP
#include <iostream>
#include <sstream> // for stringstream
#include <fstream> // for ifstream and ofstream
#include <string>

std::string getfile_content(std::ifstream &input_file);
std::string replaceAll(const std::string &content, const std::string &s1, const std::string &s2);
void error_file(const std::string &file);
void error_arguments();
#endif


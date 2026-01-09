
#include <iostream>
#include <string>
#include <fstream>

int main(int argc, char **argv)
{
    if (argc != 4)
        return (std::cerr << "Invalid number of arguments\n", 1);

    std::string::size_type start, pos;
    std::string line, new_line, infile_name = argv[1], s1 = argv[2], s2 = argv[3];
    std::string outfile_name = std::string(argv[1]) + ".replace";

    if (s1.empty())
   		return (std::cerr << "Error: string to replace cannot be empty." << std::endl, 1);
    std::ifstream infile(infile_name.c_str());
    if (!infile)
        return (std::cerr << "Error opening file.\n", 1);
    std::ofstream outfile(outfile_name.c_str());
    if (!outfile)
        return (std::cerr << "Error creating file.\n", 1);

    while (std::getline(infile, line))
    {
        new_line = "";
        pos = 0, start = 0;
        while ((pos = line.find(s1.c_str(), start)) != std::string::npos)
        {
            new_line += line.substr(start, pos - start);
            new_line += s2;
            start = pos + s1.length();
        }
        new_line += line.substr(start);
        outfile << new_line << std::endl;
    }
    return (0);
}

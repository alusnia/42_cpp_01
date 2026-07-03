
#include <fstream>
#include <iostream>
#include <ostream>
#include <sstream>
#include <string>

typedef enum e_FileError
{
	OPEN,
	CREATE
} t_FileError;

int fileError(const char *fileName, t_FileError error)
{
	std::cerr << "Error: Cannot ";
	if (error == OPEN)
		std::cerr << "open ";
	else if (error == CREATE)
		std::cerr << "create ";
	std::cerr << "file " << fileName << std::endl;
	return 1;
}

std::string importFileContent(std::ifstream& inFile)
{
	std::ostringstream buffer;
	buffer << inFile.rdbuf();
	return buffer.str();
}

void replace(std::string &content, const std::string& toReplace, const std::string& replaceWith)
{
	if (toReplace.empty())
		return;
	size_t pos = content.find(toReplace);
	while (pos != std::string::npos)
	{
		content.erase(pos, toReplace.length());
		content.insert(pos, replaceWith);
		pos = content.find(toReplace, pos + replaceWith.length());
	}
}

int main(int argc, char** argv)
{
	if (argc != 4)
		return 1;
	std::ifstream inFile(argv[1]);
	if (!inFile.is_open())
		return (fileError(argv[1], OPEN));
	std::string outFileName(argv[1]);
	std::ofstream outFile(outFileName.append(".replace").c_str());
	if (!outFile.is_open())
		return (inFile.close(), fileError(outFileName.c_str(), CREATE));
	std::string toReplace = argv[2];
	std::string replaceWith = argv[3];
	std::string content = importFileContent(inFile);
	replace(content, toReplace, replaceWith);
	outFile << content;
	outFile.close();
	inFile.close();
	return 0;
}

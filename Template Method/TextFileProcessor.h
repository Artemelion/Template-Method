#pragma once
#include "FileProcessor.h"
#include <sstream>

using namespace std;

class TextFileProcessor : public FileProcessor
{
	int wordCount;
	int fileSize;

protected:
	void openFile() override;
	void read() override;
	void parse() override;
	void analyze() override;

public:
	TextFileProcessor(string fileName);
};
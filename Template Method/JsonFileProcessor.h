#pragma once
#include "FileProcessor.h"

using namespace std;

class JsonFileProcessor : public FileProcessor
{
	int pairCount;
	int fileSize;

	bool IsSpace(char ch);
	int FindFirstSymbol();
	int FindLastSymbol();

protected:
	void openFile() override;
	void read() override;
	void parse() override;
	void analyze() override;

public:
	JsonFileProcessor(string fileName);
};
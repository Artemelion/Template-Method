#pragma once
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

class FileProcessor abstract
{
protected:
	string fileName;
	ifstream inputFile;
	ofstream outputFile;
	string data;
	bool hasError;

	void SetError(string message);

	virtual void openFile() abstract;
	virtual void read() abstract;
	virtual void parse() abstract;
	virtual void analyze();

	void closeFile();

public:
	FileProcessor(string fileName);
	virtual ~FileProcessor();

	void Process();
};
#include "FileProcessor.h"

FileProcessor::FileProcessor(string fileName)
{
	this->fileName = fileName;
	hasError = false;
}

FileProcessor::~FileProcessor()
{
	if (inputFile.is_open())
	{
		inputFile.close();
	}

	if (outputFile.is_open())
	{
		outputFile.close();
	}
}

void FileProcessor::SetError(string message)
{
	hasError = true;
	cout << "Error: " << message << endl;
}

void FileProcessor::analyze()
{
}

void FileProcessor::closeFile()
{
	if (inputFile.is_open())
	{
		inputFile.close();
	}

	if (outputFile.is_open())
	{
		outputFile.close();
	}

	cout << "File closed: " << fileName << endl;
}

void FileProcessor::Process()
{
	hasError = false;
	data.clear();

	cout << "Processing file: " << fileName << endl;

	openFile();

	if (!hasError)
	{
		read();
	}

	if (!hasError)
	{
		parse();
	}

	if (!hasError)
	{
		analyze();
	}

	closeFile();
	cout << endl;
}
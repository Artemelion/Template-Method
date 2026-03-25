#include "TextFileProcessor.h"

TextFileProcessor::TextFileProcessor(string fileName) : FileProcessor(fileName)
{
	wordCount = 0;
	fileSize = 0;
}

void TextFileProcessor::openFile()
{
	inputFile.open(fileName);

	if (!inputFile.is_open())
	{
		SetError("Text file was not found.");
		return;
	}

	cout << "Text file opened." << endl;
}

void TextFileProcessor::read()
{
	string line;
	data.clear();

	while (getline(inputFile, line))
	{
		data += line;
		data += '\n';
	}

	cout << "Text file was read." << endl;
}

void TextFileProcessor::parse()
{
	wordCount = 0;

	stringstream stream(data);
	string word;

	while (stream >> word)
	{
		wordCount++;
	}

	cout << "Text file was parsed." << endl;
}

void TextFileProcessor::analyze()
{
	fileSize = data.size();

	cout << "Words count: " << wordCount << endl;
	cout << "File size: " << fileSize << " bytes" << endl;

	outputFile.open("text_report.txt");

	if (!outputFile.is_open())
	{
		cout << "Error: Cannot create text report file." << endl;
		return;
	}

	outputFile << "Text file report" << endl;
	outputFile << "File: " << fileName << endl;
	outputFile << "Words count: " << wordCount << endl;
	outputFile << "File size: " << fileSize << " bytes" << endl;

	cout << "Text report was created." << endl;
}
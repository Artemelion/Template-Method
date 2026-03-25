#include "JsonFileProcessor.h"

JsonFileProcessor::JsonFileProcessor(string fileName) : FileProcessor(fileName)
{
	pairCount = 0;
	fileSize = 0;
}

bool JsonFileProcessor::IsSpace(char ch)
{
	return ch == ' ' || ch == '\n' || ch == '\t' || ch == '\r';
}

int JsonFileProcessor::FindFirstSymbol()
{
	for (int i = 0; i < data.size(); i++)
	{
		if (!IsSpace(data[i]))
		{
			return i;
		}
	}

	return -1;
}

int JsonFileProcessor::FindLastSymbol()
{
	for (int i = data.size() - 1; i >= 0; i--)
	{
		if (!IsSpace(data[i]))
		{
			return i;
		}
	}

	return -1;
}

void JsonFileProcessor::openFile()
{
	inputFile.open(fileName);

	if (!inputFile.is_open())
	{
		SetError("JSON file was not found.");
		return;
	}

	cout << "JSON file opened." << endl;
}

void JsonFileProcessor::read()
{
	string line;
	data.clear();

	while (getline(inputFile, line))
	{
		data += line;
		data += '\n';
	}

	cout << "JSON file was read." << endl;
}

void JsonFileProcessor::parse()
{
	pairCount = 0;

	if (data.empty())
	{
		SetError("JSON file is empty.");
		return;
	}

	int first = FindFirstSymbol();
	int last = FindLastSymbol();

	if (first == -1 || last == -1 || data[first] != '{' || data[last] != '}')
	{
		SetError("JSON is not correct. Missing braces.");
		return;
	}

	bool inString = false;

	for (int i = 0; i < data.size(); i++)
	{
		if (data[i] == '"' && (i == 0 || data[i - 1] != '\\'))
		{
			inString = !inString;
		}
		else if (data[i] == ':' && !inString)
		{
			pairCount++;
		}
	}

	cout << "JSON file was parsed." << endl;
}

void JsonFileProcessor::analyze()
{
	fileSize = data.size();

	cout << "JSON looks correct." << endl;
	cout << "Key-value pairs count: " << pairCount << endl;
	cout << "File size: " << fileSize << " bytes" << endl;

	outputFile.open("json_report.txt");

	if (!outputFile.is_open())
	{
		cout << "Error: Cannot create JSON report file." << endl;
		return;
	}

	outputFile << "JSON file report" << endl;
	outputFile << "File: " << fileName << endl;
	outputFile << "Key-value pairs count: " << pairCount << endl;
	outputFile << "File size: " << fileSize << " bytes" << endl;

	cout << "JSON report was created." << endl;
}
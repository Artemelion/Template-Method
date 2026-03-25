#include <iostream>
#include <fstream>
#include "TextFileProcessor.h"
#include "JsonFileProcessor.h"

using namespace std;

int main()
{
	ofstream textFile("sample.txt");
	textFile << "Template Method is a useful design pattern for file processing.";
	textFile.close();

	ofstream jsonFile("sample.json");
	jsonFile << "{\n";
	jsonFile << "  \"name\": \"Artem\",\n";
	jsonFile << "  \"age\": 18,\n";
	jsonFile << "  \"city\": \"Odesa\"\n";
	jsonFile << "}";
	jsonFile.close();

	TextFileProcessor textProcessor("sample.txt");
	textProcessor.Process();

	JsonFileProcessor jsonProcessor("sample.json");
	jsonProcessor.Process();

	TextFileProcessor missingProcessor("missing.txt");
	missingProcessor.Process();

	return 0;
}
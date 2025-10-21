#include "Menu.h"

Menu::Menu()
{
	items = vector<string>();
}


void Menu::addToMenu(const string& s)
{
	items.push_back(s);
}

void Menu::printAll() const
{
	for (size_t i = 0; i < items.size(); ++i) 
	{
		cout << i + 1 << "-" << items[i] << endl;
	}
}

void Menu::saveToFile(const string& filename) const
{
	ofstream outFile(filename);
	if (!outFile)
	{
		cerr << "Error opening file for writing: " << filename << endl;
		return;
	}
	for (const auto& item : items)
	{
		outFile << item << endl;
	}
	outFile.close();
}

void Menu::loadFromFile(const string& filename)
{
	ifstream inFile(filename);
	if (!inFile)
	{
		cerr << "Error opening file for reading: " << filename << endl;
		return;
	}
	items.clear();
	string line;
	while (getline(inFile, line))
	{
		items.push_back(line);
	}
	inFile.close();
}
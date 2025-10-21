#pragma once
#include <iostream>
#include <vector>
#include <string>
#include <fstream>
using namespace std;

class Menu 
{
private:
    vector<string> items;

public:
    Menu();
    void addToMenu(const string& s);
    void printAll() const;
    void saveToFile(const string& filename) const;
    void loadFromFile(const string& filename);
};


#pragma once
#include<iostream>
#include <SFML/Graphics.hpp>
#include<string>
#include <fstream>
#include"Hangman.h"
using namespace std;
using namespace sf;
class Words
{
	string textFor;
	Text text;
	Text GuessWordtext;
	Font font;
	string word;
	char* guessedWord;
public:
	Words();
	string  getWord();
	bool compareandUpdate(char ch);
	void draw(RenderWindow& window);
	bool guessedAll();
	void operator =(Words& w);
	void choosecity();
	
	void chooseAnimal();
	
	void chooseFruits();
	//void setWord();
	
};


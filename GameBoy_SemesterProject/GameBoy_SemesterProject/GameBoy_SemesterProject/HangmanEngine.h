#pragma once
#include <SFML/Graphics.hpp>
#include<iostream>
using namespace std;
#include"Hangman.h"
#include"Words.h"
#include<SFML/Audio.hpp>
class HangmanEngine
{

	bool result;
	int scores;
	Hangman hangman;
	Words word;
	SoundBuffer buffer;
	Sound sound;
	Sprite backGroundSprite;
	Texture backGroundTexture;
public:
	HangmanEngine();
	void update(Event event, string &currrentWindow);
	void draw(RenderWindow& window);;
	int getScores();
	void operator=(HangmanEngine& h);
	bool won();
	string getWord();
	void chooseAnimal();
	void chooseFruits();
	void chooseCity();

};


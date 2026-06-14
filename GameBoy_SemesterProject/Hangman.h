#pragma once
#include <SFML/Graphics.hpp>
#include<iostream>
using namespace std;
using namespace sf;
class Hangman
{ 
	
	Font font;
	Text text;
	Sprite hangManSprite;
	Texture hangmantexture[8];
	int numTries;
	int maxTries;
public:
	Hangman();
	void draw(RenderWindow& window);
	void changeSprite();
	int getNumTries();
	void operator=(Hangman& h);

};


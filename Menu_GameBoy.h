#pragma once
#include<SFML/Graphics.hpp>
#include<iostream>
#include<SFML/Audio.hpp>
using namespace sf;
using namespace std;
class Menu_GameBoy
{
public:
	Sprite menuSprite;
	Texture menuTexture;
	Text snakeGameText;
	Text wordleGameText;
	Text hangmanGameText;
	Font font;
	Text instructionsText;
	Text highscoresText;
	Text saveProgress;
	Menu_GameBoy();
	void draw(RenderWindow& window);



};


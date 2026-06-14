#pragma once
#include <SFML/Graphics.hpp>
#include<iostream>
#include<SFML/Audio.hpp>
using namespace std;
#include<string>
using namespace sf;
#include <SFML/Graphics/Sprite.hpp>
class Wordle_GameOver
{public:
	Font font;
	Text Restarttext;
	Text mainText;
	Sprite gameOverSprite;
	Texture gameOverTexture;
public:
	Wordle_GameOver();
	void draw(RenderWindow& window);

};


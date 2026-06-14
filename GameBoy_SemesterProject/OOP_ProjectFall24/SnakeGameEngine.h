#pragma once
#include<SFML/Graphics.hpp>
#include<SFML/Window.hpp>
#include<iostream>
#include"Snake.h"
#include<time.h>
#include"Food.h"
#include"BonusFood.h"

using namespace std;
using namespace sf;
class SnakeGameEngine
{
	
	SoundBuffer Buffer;
	Sound sound;
	int scores;
	Font font;
	Text text;
	Food food;
	BonusFood bonusFood;
	float bonusFoodTimer;
	float timer;
	float delayTime;
	Clock clock;
	Snake snake;
	int rows;
	int cols;
	int height;
	int width;
	int pixels;
	Sprite backGroundSprite;
	Texture backGroundtexture;
public:
	SnakeGameEngine();
	void draw(RenderWindow& window);
	void update(RenderWindow &window, string &currentGameState);
	void operator=(SnakeGameEngine& e);
	int getScores();
};


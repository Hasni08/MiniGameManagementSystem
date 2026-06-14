#pragma once
#include<SFML/Graphics.hpp>
#include<SFML/Window.hpp>
#include<iostream>
#include"Coordinates.h"
#include<SFML/Audio.hpp>
using namespace std;
using namespace sf;
class Snake
{
	Coordinates snake[100];
	int numCount;

	Sprite headSprite;
	Sprite bodySprite;
	Texture headTexture;
	Texture bodyTexture;
	int dir;
public:
	Snake();
	void operator=(Snake& s);
	void move();
	void draw(RenderWindow &window);
	int getX();
	int getY();
	void setX(int);
	void setY(int);
	void setDir(int);
	int getDir();
	bool checkFoodCollison(int,int);
	void increaseNumCount();
	bool checkCollisionWithBody();
};


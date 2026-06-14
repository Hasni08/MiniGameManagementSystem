#pragma once
#include<SFML/Graphics.hpp>
#include<SFML/Window.hpp>
#include<iostream>
#include"Coordinates.h"
using namespace std;
using namespace sf;
class Food
{ 
protected:
	Coordinates apple;
	Sprite appleSprite;
	Texture appleTexture;
public:
	Food();
	Food(bool);
	void setX(int);
	void setY(int);
	int getX();
	int getY();
	void draw(RenderWindow& window);
	virtual void update();
	void operator=(Food &f);
};


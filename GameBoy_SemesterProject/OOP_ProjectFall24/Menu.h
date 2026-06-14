#pragma once
#include<SFML/Graphics.hpp>
#include<SFML/Window.hpp>
#include<iostream>
#include"Coordinates.h"
using namespace std;
using namespace sf;
class Menu
{public:
	Font font;
	Text starttext;
	Text highText;
	Sprite menuSprite;
	Texture menuTexture;
public:
	Menu();
	void draw(RenderWindow& window);

};


#pragma once
#include<SFML/Graphics.hpp>
#include<iostream>
using namespace sf;
class Instructions
{
	Sprite instructionsSprite;
	Texture instructionsTexture[3];
	int currentPage;
public:
	Instructions();
	void draw(RenderWindow& window);
	void operator++();
	void operator--();
	void processEvents(Event& event);

};


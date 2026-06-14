#pragma once
#ifndef TOP_MENU_H
#define TOP_MENU_H
#include<SFML/Graphics.hpp>
using namespace sf;
class TopMenu
{
public:

	Font font;
	Text starttext;
	Text highText;
	Sprite menuSprite;
	Texture menuTexture;
	virtual void draw(RenderWindow& window) = 0;
};
#endif // !TOP-MENU_H

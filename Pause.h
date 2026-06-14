#pragma once
using namespace sf;
#include<SFML/Graphics.hpp>
class Pause
{
	Sprite backGroundSprite;
	Texture backGroundTexture;
	Text text;
	Font font;
public:
	Pause()
	{
		font.loadFromFile("Assets/Sansation.ttf");
		text.setFont(font);
		backGroundTexture.loadFromFile("SnakeAssets/empty.png");
		backGroundSprite.setTexture(backGroundTexture);
		backGroundSprite.setScale(25.0 / 128, 25.0 / 128);
		text.setString("Press R to Resume");
		text.setFillColor(Color::White);
		text.setPosition(200, 400);
		text.setCharacterSize(50);
	}

	void draw(RenderWindow& window)
	{
		for (int i = 0; i < 30; i++)
		{
			for (int j = 0; j < 40; j++)
			{
				backGroundSprite.setPosition(25 * j, 25 * i);
				window.draw(backGroundSprite);
			}
		}
		window.draw(text);
	
	
	}






};
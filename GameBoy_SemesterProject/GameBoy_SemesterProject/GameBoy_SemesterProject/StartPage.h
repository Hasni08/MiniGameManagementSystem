#pragma once
#include<iostream>
#include<SFML/Graphics.hpp>
#include <SFML/Graphics/Texture.hpp>
using namespace sf;

class NameEnter
{

public:
	Text instructionText;
	Font font;
	Text nameText;
	Sprite backGroundSprite;
	Texture backGroundtexture;
	NameEnter()
	{
		backGroundtexture.loadFromFile("GameBoyAssets/Enter.jpg");
		backGroundSprite.setTexture(backGroundtexture);
		backGroundSprite.setScale(1000.0 / 900, 800.0 / 600);

		font.loadFromFile("Assets/Sansation.ttf");
		instructionText.setFont(font);
		nameText.setFont(font);
		instructionText.setString("Enter your Name : ");
		instructionText.setCharacterSize(50);
		nameText.setCharacterSize(50);
		instructionText.setPosition(70, 220);
		nameText.setPosition(500, 220);
		nameText.setFillColor(Color::Black);
	}
	void draw(RenderWindow& window)
	{
		window.draw(backGroundSprite);
		window.draw(instructionText);
		window.draw(nameText);
	}



};

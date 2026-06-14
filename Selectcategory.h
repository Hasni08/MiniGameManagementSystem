#pragma once
#include<SFML/Graphics.hpp>
using namespace std;
using namespace sf;
#include<fstream>
class SelectCategory {
public:
	Sprite backGroundSprite;
	Texture backGroundTexture;
	Text animalsText;
	Text cityText;
	Text fruitsText;
	Font font;
	SelectCategory()
	{
		backGroundTexture.loadFromFile("Assets/Hangman.png");
		backGroundSprite.setTexture(backGroundTexture);
		font.loadFromFile("Assets/Sansation.ttf");
		animalsText.setCharacterSize(50);
		cityText.setCharacterSize(50);
		fruitsText.setCharacterSize(50);
		animalsText.setFont(font);
		fruitsText.setFont(font);
		cityText.setFont(font);
		cityText.setFillColor(Color::Black);
		fruitsText.setFillColor(Color::Black);
		animalsText.setFillColor(Color::Black);
		cityText.setPosition(300, 200);
		fruitsText.setPosition(300, 300);
		animalsText.setPosition(300, 400);
		animalsText.setString("Animals");
		cityText.setString("Cities");
		fruitsText.setString("Fruits");
	
	}
	void draw(RenderWindow& window)
	{
		window.draw(backGroundSprite);
		window.draw(animalsText);
		window.draw(fruitsText);
		window.draw(cityText);
	}










};

#include "HangmanMenu.h"

HangmanMenu::HangmanMenu()
{
	font.loadFromFile("Assets/Sansation.ttf");
	starttext.setFont(font);
	starttext.setCharacterSize(50);
	starttext.setPosition(380, 300);
	starttext.setFillColor(Color::Black);
	starttext.setString("Start Game");
	highText.setFont(font);
	highText.setString("HighScores");
	highText.setCharacterSize(50);
	highText.setFillColor(Color::Black);
	highText.setPosition(380, 420);
	menuTexture.loadFromFile("Assets/HANGMAN.png");
	menuSprite.setTexture(menuTexture);
	menuSprite.setScale(1000.0 / 500, 800.0 / 500);
}
void HangmanMenu::draw(RenderWindow& window)
{

	window.draw(menuSprite);
	window.draw(starttext);
	window.draw(highText);
}



#include "Menu_GameBoy.h"
Menu_GameBoy::Menu_GameBoy()
{
	font.loadFromFile("GameBoyAssets/Sansation.ttf");
	snakeGameText.setFont(font);
	wordleGameText.setFont(font);
	hangmanGameText.setFont(font);
	snakeGameText.setCharacterSize(50);
	wordleGameText.setCharacterSize(50);
	hangmanGameText.setCharacterSize(50);
	snakeGameText.setString("Start");
	wordleGameText.setString("Start");
	hangmanGameText.setString("Start");
	hangmanGameText.setFillColor(Color::Black);
	snakeGameText.setFillColor(Color::Black);
	wordleGameText.setFillColor(Color::Black);
	menuTexture.loadFromFile("GameBoyAssets/menuBackGround.jpg");
	menuSprite.setTexture(menuTexture);
	hangmanGameText.setPosition(400, 570);
	snakeGameText.setPosition(90, 570);
	wordleGameText.setPosition(750, 570);
	instructionsText.setFont(font);
	instructionsText.setString("Instructions");
	instructionsText.setCharacterSize(50);
	instructionsText.setFillColor(Color::Black);
	instructionsText.setPosition(10, 100);
	highscoresText.setString("Top Players");
	highscoresText.setFont(font);
	highscoresText.setFillColor(Color::Black);
	highscoresText.setCharacterSize(50);
	highscoresText.setPosition(310, 100);
	saveProgress.setString("Save Progress");
	saveProgress.setCharacterSize(50);
	saveProgress.setFont(font);
	saveProgress.setPosition(620, 100);
}
void Menu_GameBoy::draw(RenderWindow& window)
{
	window.draw(menuSprite);
	window.draw(snakeGameText);
	window.draw(hangmanGameText);
	window.draw(wordleGameText);
	window.draw(instructionsText);
	window.draw(highscoresText);
	window.draw(saveProgress);
}

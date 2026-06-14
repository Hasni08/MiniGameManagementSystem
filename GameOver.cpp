#include "GameOver.h"
const int rows = 30;
const int cols = 40;
const int pixels = 25;
GameOver::GameOver()
{
	font.loadFromFile("SnakeAssets/Sansation.ttf");
	Restarttext.setFont(font);
	Restarttext.setCharacterSize(50);
	Restarttext.setPosition(380, 300);
	Restarttext.setFillColor(Color::White);
	Restarttext.setString("Restart");
	mainText.setFont(font);
	mainText.setString("Menu");
	mainText.setCharacterSize(50);
	mainText.setFillColor(Color::White);
	mainText.setPosition(380, 420);



	gameOverTexture.loadFromFile("SnakeAssets/empty.png");
	gameOverSprite.setTexture(gameOverTexture);
	gameOverSprite.setScale(pixels/ 128.0, pixels /128.0);
}
void GameOver::draw(RenderWindow& window)
{
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			gameOverSprite.setPosition(pixels * j, pixels * i);
			window.draw(gameOverSprite);
		}
	}
	window.draw(Restarttext);
	window.draw(mainText);
}
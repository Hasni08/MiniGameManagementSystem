#include "Hangman_GameOver.h"

Hangman_GameOver::Hangman_GameOver()
{
	font.loadFromFile("Assets/Sansation.ttf");
	Restarttext.setFont(font);
	Restarttext.setCharacterSize(50);
	Restarttext.setPosition(380, 300);
	Restarttext.setFillColor(Color::Black);
	Restarttext.setString("Restart");
	mainText.setFont(font);
	mainText.setString("Menu");
	mainText.setCharacterSize(50);
	mainText.setFillColor(Color::Black);
	mainText.setPosition(380, 420);



	gameOverTexture.loadFromFile("Assets/HANGMAN.png");
	gameOverSprite.setTexture(gameOverTexture);
	gameOverSprite.setScale(1000.0 / 500, 800.0 / 500);

}
void Hangman_GameOver::draw(RenderWindow& window)
{
	window.draw(gameOverSprite);
	window.draw(Restarttext);
	window.draw(mainText);
}
void Hangman_GameOver::setTex(bool b)
{
	
	if (b)
	{
		gameOverTexture.loadFromFile("Assets/Won.jpg");
		gameOverSprite.setTexture(gameOverTexture);
		gameOverSprite.setScale(1000.0 / 1200, 800 / 500.0);
	}
	else
	{
		gameOverTexture.loadFromFile("Assets/Loss.jpg");
		gameOverSprite.setTexture(gameOverTexture);
		gameOverSprite.setPosition(-100,0);
		gameOverSprite.setScale(2, 800 / 500.0);
	}


}
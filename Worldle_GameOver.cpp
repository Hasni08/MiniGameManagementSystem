#include "Worldle_GameOver.h"
Wordle_GameOver::Wordle_GameOver()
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



	gameOverTexture.loadFromFile("Assets/wordle_backGround.jpg");
	gameOverSprite.setTexture(gameOverTexture);
	gameOverSprite.setScale(1000.0 / 1216, 800.0 / 832);

}
void Wordle_GameOver::draw(RenderWindow& window)
{
	window.draw(gameOverSprite);
	window.draw(Restarttext);
	window.draw(mainText);
}
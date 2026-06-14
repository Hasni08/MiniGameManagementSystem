#include "HangmanEngine.h"
HangmanEngine::HangmanEngine()
{
	result = false;
	scores = 1000;
	backGroundTexture.loadFromFile("Assets/HANGMAN.png");

	backGroundSprite.setTexture(backGroundTexture); \
		backGroundSprite.setScale(1000 / 500.0, 800 / 500.0);
	buffer.loadFromFile("Assets/aww.wav");
	sound.setBuffer(buffer);
}
void HangmanEngine::draw(RenderWindow& window)
{
	window.draw(backGroundSprite);
	hangman.draw(window);
	word.draw(window);
}
void HangmanEngine::update(Event event, string& currentWindow)
{
	char inputChar;
	if (event.type == sf::Event::TextEntered) {
		if (event.text.unicode < 128) {

			inputChar = static_cast<char>(event.text.unicode);
			if (!word.compareandUpdate(inputChar)) {
				scores -= 100;
				buffer.loadFromFile("Assets/aww.wav");
				sound.setBuffer(buffer);
				sound.play();
				if (hangman.getNumTries() >= 7)
				{
					result = false;
					currentWindow = "gameOver";
					buffer.loadFromFile("Assets/Loss.wav");
					sound.setBuffer(buffer);
					sound.play();
				}

				hangman.changeSprite();
			}
			if (word.guessedAll())
			{
				buffer.loadFromFile("Assets/Won.wav");
				sound.setBuffer(buffer);
				sound.play();
				result = 1;
				currentWindow = "gameOver";
			}
		}
	}
}
	int HangmanEngine::getScores()
	{
		return scores;
	}
	void HangmanEngine::operator=(HangmanEngine& h)
	{
		Hangman i;
		hangman =i;
		Words w;
		word = w;
		scores = 1000;
		backGroundTexture.loadFromFile("Assets/HANGMAN.png");

		backGroundSprite.setTexture(backGroundTexture); \
			backGroundSprite.setScale(1000 / 500.0, 800 / 500.0);
		buffer.loadFromFile("Assets/aww.wav");
		sound.setBuffer(buffer);
	
	
	
	}

	bool HangmanEngine::won()
	{
		return result;
	}
	string HangmanEngine::getWord()
	{
		return word.getWord();
	
	}
	void HangmanEngine::chooseAnimal()
	{
		word.chooseAnimal();
	}
	void HangmanEngine::chooseCity()
	{
		word.choosecity();
	}
	void HangmanEngine::chooseFruits()
	{
		word.chooseFruits();
	}
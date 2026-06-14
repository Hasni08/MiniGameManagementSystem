#include "SnakeGame.h"
extern string playerName;
SnakeGame::SnakeGame()
{  
	scores = 0;
	currentWindow = "Menu";
}
void SnakeGame::run(RenderWindow &window,string &currentWidow)
{
	
		window.clear();
		
		if (currentWindow == "Pause")
		{
			if (Keyboard::isKeyPressed(Keyboard::R))
			{
				cout << "Changed" << endl;
				currentWindow = "Start";
			}
			pause.draw(window);
		}
			if (currentWindow == "Menu")
			{
				if (sound.getStatus() == Sound::Stopped)
					sound.play();
				if (Keyboard::isKeyPressed(Keyboard::Escape))
				{
					sound.stop();
					//cout << "Escape" << endl;
					currentWidow = "Menu";
				}
				int xPos = sf::Mouse::getPosition(window).x;
				int yPos = Mouse::getPosition(window).y;
				FloatRect textBounds = menu.starttext.getGlobalBounds();
				if (textBounds.contains(static_cast<float>(xPos), static_cast<float>(yPos))) {
					if (Mouse::isButtonPressed(Mouse::Right))
						currentWindow = "Start";

					menu.starttext.setFillColor(sf::Color::Red);
				}
				else {
					menu.starttext.setFillColor(sf::Color::White);
				}


				//////Menu Rendering (Stat Game)
				xPos = sf::Mouse::getPosition(window).x;
				yPos = Mouse::getPosition(window).y;
				textBounds = menu.highText.getGlobalBounds();
				if (textBounds.contains(static_cast<float>(xPos), static_cast<float>(yPos))) {
					if (Mouse::isButtonPressed(Mouse::Right))
						currentWindow = "Highscores";

					menu.highText.setFillColor(Color::Red);
				}
				else {
					menu.highText.setFillColor(Color::White);
				}

				menu.draw(window);
				if (Keyboard::isKeyPressed(Keyboard::S))
				{

					currentWindow = "Start";
				}
			}

		
		else if (currentWindow == "GameOver")
		{
				if (sound.getStatus() == Sound::Stopped)
					sound.play();
			static bool save = false;
			if (!save)
			{
				 scores = gameEngine.getScores();
				
				cout << "Saving Player name" << playerName<<endl;
				highscores.Save(scores, playerName);
				save = true;
			}

		
			Font font;
			Text text;
			font.loadFromFile("SnakeAssets/Sansation.ttf");
			text.setFont(font);
			text.setString("Your Score : " + to_string(scores));
			text.setCharacterSize(50);
			text.setPosition(300, 200);;


			int xPos = sf::Mouse::getPosition(window).x;
			int yPos = Mouse::getPosition(window).y;
			FloatRect textBounds = gameOver.Restarttext.getGlobalBounds();
			if (textBounds.contains(static_cast<float>(xPos), static_cast<float>(yPos))) {
				if (Mouse::isButtonPressed(Mouse::Right)) {
					currentWindow = "Start";
					SnakeGameEngine e;
					gameEngine = e;

				}
				gameOver.Restarttext.setFillColor(sf::Color::Red);
			}
			else {
				gameOver.Restarttext.setFillColor((sf::Color::White));
			}

			int x = sf::Mouse::getPosition(window).x;
			int y = Mouse::getPosition(window).y;
			textBounds = gameOver.mainText.getGlobalBounds();
			if (textBounds.contains(static_cast<float>(x), static_cast<float>(y))) {
				if (Mouse::isButtonPressed(Mouse::Right)) {
					currentWindow = "Menu";
					SnakeGameEngine e;
					gameEngine = e;
				}
				gameOver.mainText.setFillColor(sf::Color::Red);
			}
			else {
				gameOver.mainText.setFillColor(sf::Color::White);
			}


			gameOver.draw(window);
			window.draw(text);
		}
			

		else if (currentWindow == "Start")
		{
			sound.stop();
			gameEngine.update(window, currentWindow);
			
		}
		else if (currentWindow == "Highscores")
		{
			highscores.retrieve();
			highscores.draw(window);


			if (Keyboard::isKeyPressed(Keyboard::Escape))
				currentWindow = "Menu";
		}
		
	}
int SnakeGame::getScores()
{
	return scores;
}




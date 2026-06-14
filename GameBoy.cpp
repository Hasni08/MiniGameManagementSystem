#include "GameBoy.h"
string playerName = "";



GameBoy::GameBoy()
{
	buffer.loadFromFile("GameBoyAssets/Theme.wav");
	sound.setBuffer(buffer);

	sound.play();
	currentWindow = "Enter";
	Games[0] = 0;
	Games[1] = 0;
	Games[2] = 0;
	for (int i = 0; i < 3; i++)
	{
		games[i] = nullptr;
	}

}
void GameBoy::run()
{
	bool nameEntered = false;
	RenderWindow window(VideoMode(1000, 800), "GameBoy");
	while (window.isOpen())
	{
		Event event;
		while (window.pollEvent(event))
		{
			if (event.type == Event::Closed)
				window.close();
			if (currentWindow == "Hangman")
				games[1]->processEvents(event);
			if (currentWindow == "Wordle")
				games[2]->processEvents(event);

			if (currentWindow == "Instructions")
			{
				instructions.processEvents(event);
			}
			if (currentWindow == "Enter")
			{
				if (event.type == Event::TextEntered && !nameEntered) {
					if (event.text.unicode == '\b') { 
						if (!playerName.empty())
							playerName.pop_back();
					}
					else if (event.text.unicode == '\r') {
						currentWindow = "Menu";
					}
					else if (event.text.unicode < 128) {
						playerName += static_cast<char>(event.text.unicode);
					}
					nameEnter.nameText.setString(playerName);
				}

			}
		
		}
		window.clear(Color::White);
		if (currentWindow == "Enter")
		{
			nameEnter.draw(window);
		}
		if (currentWindow == "HighScores")
		{
			if (Keyboard::isKeyPressed(Keyboard::Escape))
				currentWindow = "Menu";
			playersScore.retrieve();
			playersScore.draw(window);
		}
		if (currentWindow == "Menu")
		{
			
			
			if (sound.getStatus() == Sound::Stopped)
				sound.play();
			
			static bool save = false;



			if (Keyboard::isKeyPressed(Keyboard::BackSpace))
				return;
			int xPos = Mouse::getPosition(window).x;
			int yPos = Mouse::getPosition(window).y;
			FloatRect textBounds = menu.snakeGameText.getGlobalBounds();
			if (textBounds.contains(xPos, yPos))
			{
				
				menu.snakeGameText.setFillColor(Color::Red);
				if (Mouse::isButtonPressed(Mouse::Right))
				{
					save = false;
					currentWindow = "Snake";
				}


			}
			else
			{
				menu.snakeGameText.setFillColor(Color::Black);
			}



	///For Hangman
			textBounds = menu.hangmanGameText.getGlobalBounds();
			if (textBounds.contains(xPos, yPos))
			{
				menu.hangmanGameText.setFillColor(Color::Red);
				if (Mouse::isButtonPressed(Mouse::Right))
				{
					save = false;
					currentWindow = "Hangman";
				}



			}
			else
			{
				menu.hangmanGameText.setFillColor(Color::Black);
			}
			
			textBounds = menu.wordleGameText.getGlobalBounds();
			if (textBounds.contains(xPos, yPos))
			{
				menu.wordleGameText.setFillColor(Color::Red);
				if (Mouse::isButtonPressed(Mouse::Right))
				{
					cout << "wordle";
					save = false;
					currentWindow = "Wordle";
				}


			}
			else
			{
				menu.wordleGameText.setFillColor(Color::Black);
			}

			// For instructions Color change
			textBounds = menu.instructionsText.getGlobalBounds();
			if (textBounds.contains(xPos, yPos))
			{
				menu.instructionsText.setFillColor(Color::Red);
				if (Mouse::isButtonPressed(Mouse::Right))
					currentWindow = "Instructions";



			}
			else
			{
				menu.instructionsText.setFillColor(Color::Black);
			}
			//For High Scores
			textBounds = menu.highscoresText.getGlobalBounds();
			if (textBounds.contains(xPos, yPos))
			{
				menu.highscoresText.setFillColor(Color::Red);
				if (Mouse::isButtonPressed(Mouse::Right))
					currentWindow = "HighScores";



			}
			else
			{
				menu.highscoresText.setFillColor(Color::Black);
			}
			//For Save Progress Scores
			textBounds = menu.saveProgress.getGlobalBounds();
			if (textBounds.contains(xPos, yPos))
			{
				menu.saveProgress.setFillColor(Color::Red);
				if (Mouse::isButtonPressed(Mouse::Right))
				{
					int scores = 0;
					for (int i = 0; i < 3; i++)
					{
						if (Games[i])
					scores += games[i]->getScores();

					}
					if (!save)
					{
						playersScore.Save(scores, playerName);
						save = true;
					}


				}



			}
			else
			{
				menu.saveProgress.setFillColor(Color::Black);
			}

			menu.draw(window);
			
			if (Keyboard::isKeyPressed(Keyboard::S))
			{
				currentWindow = "Snake";
				save = false;
			}
			if (Keyboard::isKeyPressed(Keyboard::H))
			{
				currentWindow = "Hangman";
				save = false;
			}
		}
		else if (currentWindow == "Instructions")
		{
			if (Keyboard::isKeyPressed(Keyboard::Escape))
				currentWindow = "Menu";
			instructions.draw(window);
		}
		
		else if (currentWindow == "Hangman")

		{
			sound.stop();
			{
				if (!Games[1]) {
					games[1] = new HangmanGame;
					Games[1] = true;
				}
			}
			games[1]->run(window, currentWindow);
		}

		else if (currentWindow == "Wordle")
		{
			sound.stop();
			{
				if (!Games[2])
				{

					games[2] = new WordleGame;
					Games[2] = true;
				}
			}
			if(games[2])
			games[2]->run(window, currentWindow);
		}
		else if (currentWindow == "Snake")
		{
			sound.stop();
			if (Keyboard::isKeyPressed(Keyboard::Escape))
				currentWindow = "Menu";
			{
				if (!Games[0])
					games[0] = new SnakeGame;
				Games[0] = true;
			}
			games[0]->run(window, currentWindow);
		}
		
	
		window.display();

	}



}
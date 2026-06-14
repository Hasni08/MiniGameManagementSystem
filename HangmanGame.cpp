#include "HangmanGame.h"
extern string playerName;
bool selected = false;
HangmanGame::HangmanGame()
{
	scores = 0;
	currentWindow = "Menu";
}
void HangmanGame::run(RenderWindow& window,string &currentWidow)
{

	if (currentWindow == "Menu")
	{
		if (sound.getStatus() == Sound::Stopped)
			sound.play();
		if (Keyboard::isKeyPressed(Keyboard::Escape))
		{
			sound.stop();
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
			menu.starttext.setFillColor(sf::Color::Black);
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
			menu.highText.setFillColor(Color::Black);
		}

		menu.draw(window);
		if (Keyboard::isKeyPressed(Keyboard::S))
		{

			currentWindow = "Start";
		}
	}
	else if (currentWindow == "Start")
	{
		
		if (!selected)
		{
			
			int xPos = Mouse::getPosition(window).x;
			int yPos = Mouse::getPosition(window).y;
			FloatRect textBounds = category.animalsText.getGlobalBounds();
			if (textBounds.contains(static_cast<float>(xPos), static_cast<float>(yPos)))
			{
				category.animalsText.setFillColor(Color::Red);
				if (Mouse::isButtonPressed(Mouse::Right))
				{
					gameEngine.chooseAnimal();
					selected = true;
				}
			} 
			else
			{
				category.animalsText.setFillColor(Color::Black);

			}
			//Fpr Fruits
			
		    textBounds = category.fruitsText.getGlobalBounds();
			if (textBounds.contains(static_cast<float>(xPos), static_cast<float>(yPos)))
			{
				category.fruitsText.setFillColor(Color::Red);
				if (Mouse::isButtonPressed(Mouse::Right))
				{
					gameEngine.chooseFruits();
					selected = true;
				}
			}
			
			else
			{
				category.fruitsText.setFillColor(Color::Black);
			}
			//For City

			textBounds = category.cityText.getGlobalBounds();
			if (textBounds.contains(static_cast<float>(xPos), static_cast<float>(yPos)))
			{
				
				if (Mouse::isButtonPressed(Mouse::Right))
				{
					gameEngine.chooseCity();
					selected = true;
				}
				category.cityText.setFillColor(Color::Red);

			}

			else
			{
				category.cityText.setFillColor(Color::Black);
			}

			category.draw(window);

		}


		if (selected)
		{
			sound.stop();
			gameEngine.draw(window);
		}
	}
	else if (currentWindow == "gameOver")
	{   
		static bool save = false;
		if (!save)
		{
			scores = gameEngine.getScores();
			highScores.Save(gameEngine.getScores(), playerName);
			save = true;

		}


		Font font;
		Text text;
		Sprite sp;
		Texture tx;
		font.loadFromFile("Assets/Sansation.ttf");
		text.setFont(font);
		text.setCharacterSize(30);
		text.setFillColor(Color::Black);
		text.setPosition(350, 40);
		if (gameEngine.won())
		{ 
			text.setString("You Won... the correct word was "+ gameEngine.getWord());
			tx.loadFromFile("Assets/Won.jpg");
		}
		else
		{
			text.setString("You Lost... the correct word was " + gameEngine.getWord());
			tx.loadFromFile("Assets/Loss.jpg");
		}
		
		sp.setTexture(tx);
		sp.setPosition(540, 300);
		sp.setScale(400/750.0,400/750.0);
		int xPos = sf::Mouse::getPosition(window).x;
		int yPos = Mouse::getPosition(window).y;
		FloatRect textBounds = gameOver.Restarttext.getGlobalBounds();
		if (textBounds.contains(static_cast<float>(xPos), static_cast<float>(yPos))) {
			if (Mouse::isButtonPressed(Mouse::Right)) {
				currentWindow = "Start";
				HangmanEngine e;
				gameEngine = e;

			}
			gameOver.Restarttext.setFillColor(sf::Color::Red);
		}
		else {
			gameOver.Restarttext.setFillColor((sf::Color::Black));
		}

		int x = sf::Mouse::getPosition(window).x;
		int y = Mouse::getPosition(window).y;
		textBounds = gameOver.mainText.getGlobalBounds();
		if (textBounds.contains(static_cast<float>(x), static_cast<float>(y))) {
			if (Mouse::isButtonPressed(Mouse::Right)) {
				currentWindow = "Menu";
				HangmanEngine e;
				gameEngine = e;
			}
			gameOver.mainText.setFillColor(sf::Color::Red);
		}
		else {
			gameOver.mainText.setFillColor(sf::Color::Black);
		}


		gameOver.draw(window);
		window.draw(sp);
		window.draw(text);
		if (Keyboard::isKeyPressed(Keyboard::S))
			currentWindow = "Start";
	}
	else if (currentWindow == "Highscores")
	{
		
		if (Keyboard::isKeyPressed(Keyboard::Escape)) {
			currentWindow = "Menu";
		}
		highScores.retrieve();;
		highScores.draw(window);

	}

}
void HangmanGame::processEvents(Event& event)
{
	if (currentWindow == "Start")
		gameEngine.update(event,currentWindow);


}
int HangmanGame::getScores()
{
	return gameEngine.getScores();
}



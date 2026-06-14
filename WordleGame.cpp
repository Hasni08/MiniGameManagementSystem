#include "WordleGame.h"
extern string playerName;
WordleGame::WordleGame()
{
	currentWindow = "Menu";
	scores = 0;
}
void WordleGame::run(RenderWindow& window,string &currentWidow)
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
		//cout << "Entering Menu" << endl;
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
		sound.stop();
		//cout << "Start Game" << endl;

		gameEngine.draw(window);
	}
	else if (currentWindow == "gameOver")
	{
		if (sound.getStatus() == Sound::Stopped)
			sound.play();

		Font font;
		font.loadFromFile("Assets/Sansation.ttf");
		Text text;
		text.setFont(font);
		
		text.setString("You "+gameEngine.getResult()+".The Correct Word was " + gameEngine.getWord());
		text.setCharacterSize(40);
		text.setFillColor(Color::Red);
		text.setPosition(100, 100);
		static bool save = false;
		if (!save)
		{
			scores = gameEngine.getScores();
			cout << "Player Name saved : " << playerName << endl;
			highScores.Save(gameEngine.getScores(), playerName);
			save = true;
		}
	//	highScores.Save(gameEngine.getScores(), name);
		int xPos = sf::Mouse::getPosition(window).x;
		int yPos = Mouse::getPosition(window).y;
		FloatRect textBounds = gameOver.Restarttext.getGlobalBounds();
		if (textBounds.contains(static_cast<float>(xPos), static_cast<float>(yPos))) {
			if (Mouse::isButtonPressed(Mouse::Right)) {
				currentWindow = "Start";
				WordleEngine e;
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
				WordleEngine e;
				gameEngine = e;
			}
			gameOver.mainText.setFillColor(sf::Color::Red);
		}
		else {
			gameOver.mainText.setFillColor(sf::Color::Black);
		}


		gameOver.draw(window);
		window.draw(text);
		if (Keyboard::isKeyPressed(Keyboard::S))
			currentWindow = "Start";
	}
	else if (currentWindow == "Highscores")
	{
		if (Keyboard::isKeyPressed(Keyboard::Escape)) {
			currentWindow = "Menu";
		}
		highScores.retrieve();
		highScores.draw(window);

	}
	
}
void WordleGame::processEvents(Event &event)
{
	if (currentWindow == "Start")
		gameEngine.update(currentWindow,event);


}
int WordleGame::getScores()
{
	return scores;

}
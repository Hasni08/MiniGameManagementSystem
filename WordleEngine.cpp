#include "WordleEngine.h"
WordleEngine::WordleEngine()
{
    scores = 1000;
    KeyboardT.loadFromFile("Assets/KeyBoard.png");
    KeyBoard.setTexture(KeyboardT);
    KeyBoard.setPosition(100, 480);
    backGroundt.loadFromFile("Assets/wordle_backGround.jpg");

    backGround.setTexture(backGroundt);
    backGround.setScale(1000 / 1200.0, 1);
}
void WordleEngine::draw(RenderWindow& window)
{
  
    window.draw(backGround);
    window.draw(KeyBoard);
    words.draw(window);
   
}

void WordleEngine::update(string &currentWindow, Event & event)
{
  
   // cout << "Entered" << endl;;
    if (event.type == Event::TextEntered) {

        if (std::isalpha(event.text.unicode) && words.getCurrentGuess().size() < 5 && event.text.unicode != '\b') {
            words.handleInput(static_cast<char>(event.text.unicode));
        }
        else if (event.text.unicode == '\b') {
            words.handleBackspace();
        }
    }
    else if (event.type == Event::KeyPressed && event.key.code == Keyboard::Enter) {
        cout << words.getCurrentGuess() << endl;;
        words.submitGuess(scores);
        if (words.guessedAll())
        {
            scores += 50;
            currentWindow = "gameOver";
            result = "Won";
            buffer.loadFromFile("Assets/Won.wav");
            sound.setBuffer(buffer);
            sound.play();
        }
        else if (words.getRow() == 5)
        {
            scores -= 100;
            buffer.loadFromFile("Assets/Loss.wav");
            sound.setBuffer(buffer);
            currentWindow = "gameOver";
            result = "Loss";
            sound.play();
        }
    }
   
}

string WordleEngine::getResult()
{
    return result;
}
void WordleEngine:: operator=(WordleEngine& e)
{
    Word_Wordle w;
    words = w;
    scores = 1000;
    KeyboardT.loadFromFile("Assets/KeyBoard.png");
    KeyBoard.setTexture(KeyboardT);
    KeyBoard.setPosition(100, 480);
    backGroundt.loadFromFile("Assets/BackGround.png");
    backGround.setTexture(backGroundt);
}
int WordleEngine:: getScores()
{
    return scores;
}
string WordleEngine::getWord()
{
    return words.getWord();
}












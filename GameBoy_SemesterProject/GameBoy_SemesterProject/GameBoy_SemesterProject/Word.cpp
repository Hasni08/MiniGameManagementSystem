#include "Word.h"
#include <fstream>
#include <ctime>
#include <iostream>

Word_Wordle::Word_Wordle() {
    currentRow = 0;
    guessedAllRight = false;
    currentGuess = "";
    LogoTexture.loadFromFile("Assets/LOGO.jpg");
    LogoSprite.setTexture(LogoTexture);
    LogoSprite.setScale(300.0 / 300.0, 1);
    LogoSprite.setPosition(340, 10);

    ifstream file("words.txt");
    std::srand(static_cast<unsigned>(std::time(0)));
    int randomLine = std::rand() % 1000;

    for (int i = 0; i <= randomLine; ++i) {
        getline(file, selectedWord);
    }
    cout << selectedWord << endl;

    file.close();

    const int boxSize = 60;
    const int outlineThickness = 4;
    const int spacing = 10;
    const int rows = 5;
    const int cols = 5;

    int startX = (1000 - (cols * (boxSize + spacing) - spacing)) / 2;
    int startY = (600 - (rows * (boxSize + spacing) - spacing)) / 2;

    for (int row = 0; row < rows; ++row) {
        for (int col = 0; col < cols; ++col) {
            int index = row * cols + col;
            boxes[index].setSize(Vector2f(boxSize, boxSize));
            boxes[index].setOutlineThickness(outlineThickness);
            boxes[index].setOutlineColor(Color::Black);
            boxes[index].setFillColor(Color::Transparent);
            boxes[index].setPosition(
                startX + col * (boxSize + spacing),
                startY + row * (boxSize + spacing)
            );
        }
    }
}
void Word_Wordle::operator=(Word_Wordle& w)
{

    currentRow = 0;
    guessedAllRight = false;
    currentGuess = "";
    LogoTexture.loadFromFile("Assets/LOGO.jpg");
    LogoSprite.setTexture(LogoTexture);
    LogoSprite.setScale(300.0 / 300.0, 1);
    LogoSprite.setPosition(340, 10);

    ifstream file("words.txt");
    std::srand(static_cast<unsigned>(std::time(0)));
    int randomLine = std::rand() % 1000;

    for (int i = 0; i <= randomLine; ++i) {
        getline(file, selectedWord);
    }
    cout << selectedWord << endl;

    file.close();

    const int boxSize = 60;
    const int outlineThickness = 2;
    const int spacing = 10;
    const int rows = 5;
    const int cols = 5;

    int startX = (1000 - (cols * (boxSize + spacing) - spacing)) / 2;
    int startY = (600 - (rows * (boxSize + spacing) - spacing)) / 2;

    for (int row = 0; row < rows; ++row) {
        for (int col = 0; col < cols; ++col) {
            int index = row * cols + col;
            boxes[index].setSize(Vector2f(boxSize, boxSize));
            boxes[index].setOutlineThickness(outlineThickness);
            boxes[index].setOutlineColor(Color::Black);
            boxes[index].setFillColor(Color::Transparent);
            boxes[index].setPosition(
                startX + col * (boxSize + spacing),
                startY + row * (boxSize + spacing)
            );
        }
    }

}

void Word_Wordle::handleInput(char letter) {
    if (currentGuess.size() < 5 && currentRow < 5) {
        if (letter >= 97)
            letter -= 32;
        currentGuess += letter;
    }
}

void Word_Wordle::submitGuess(int &scores) {
    int count = 0;
    if (currentGuess.size() == 5) {
        guessedWords[currentRow] = currentGuess;
       
        for (int i = 0; i < 5; ++i) {
            int index = currentRow * 5 + i;

            if (i < selectedWord.size()) {
                if (currentGuess[i] == selectedWord[i]||currentGuess[i]+32==selectedWord[i]||currentGuess[i]-32==selectedWord[i]) {
                    boxes[index].setOutlineColor(Color::Green);
                    count++;
                    scores += 5;
                }
                else if ((selectedWord.find(currentGuess[i]) != string::npos)||(selectedWord.find(currentGuess[i] + 32) != string::npos) || (selectedWord.find(currentGuess[i] -32 ) != string::npos)){
                    boxes[index].setOutlineColor(Color::Yellow);
                    scores += 2;
                }
                else {
                    boxes[index].setOutlineColor(Color::Red);
                    scores -= 30;
                }
            }
        }

        if (count == 5)
        {
            guessedAllRight = true;
        }
        currentGuess = "";
        currentRow++;

        if (currentRow >= 5) {
            cout << "Game Over!" << endl;
        }
    }
    else {
        cout << "Guess must be exactly 5 characters long!" << std::endl;
    }
}

string Word_Wordle::getCurrentGuess() {
    return currentGuess;
}

void Word_Wordle::handleBackspace() {
    if (!currentGuess.empty()) {
        currentGuess.pop_back();
    }
    else {
        std::cout << "Nothing to delete!" << std::endl;
    }
}

void Word_Wordle::draw(RenderWindow& window) {
    window.draw(LogoSprite);
    for (int i = 0; i < 25; ++i) {
        window.draw(boxes[i]);
    }

    Font font;
    font.loadFromFile("Assets/Sansation.ttf");

    for (int row = 0; row < currentRow; ++row) {
        for (int col = 0; col < 5; ++col) {
            int index = row * 5 + col;
            char letter = guessedWords[row][col];

            Text text;
            text.setFont(font);
            text.setString(string(1, letter));
            text.setCharacterSize(30);
            text.setFillColor(Color::Black);

            FloatRect textBounds = text.getLocalBounds();
            float x = boxes[index].getPosition().x + (boxes[index].getSize().x - textBounds.width) / 2 - textBounds.left;
            float y = boxes[index].getPosition().y + (boxes[index].getSize().y - textBounds.height) / 2 - textBounds.top;
            text.setPosition(x, y);

            window.draw(text);
        }
    }

    // Draw the current guess
    for (int col = 0; col < currentGuess.size(); ++col) {
        int index = currentRow * 5 + col;
        char letter = currentGuess[col];
        if (letter > 97)
            letter -= 32;
        Text text;
        text.setFont(font);
        text.setString(string(1, letter));
        text.setCharacterSize(30);
        text.setFillColor(Color::Black);

        FloatRect textBounds = text.getLocalBounds();
        float x = boxes[index].getPosition().x + (boxes[index].getSize().x - textBounds.width) / 2 - textBounds.left;
        float y = boxes[index].getPosition().y + (boxes[index].getSize().y - textBounds.height) / 2 - textBounds.top;
        text.setPosition(x, y);

        window.draw(text);
    }
}
int Word_Wordle::getRow()
{
    return currentRow;
}
bool Word_Wordle::guessedAll()
{
    return guessedAllRight;
}
string Word_Wordle::getWord()
{
    return selectedWord;
}

#include <SFML/Graphics.hpp>
#include<iostream>
#include<SFML/Audio.hpp>
using namespace std;
#include<string>

#include"HangmanGame.h"
using namespace sf;
int main() {

    RenderWindow window(VideoMode(1000, 800), "Wordle");

    HangmanGame game;
    while (window.isOpen())
    {
        Event event;
        while (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed) {
                window.close();
            }
            else
            {
                game.processEvents(event);
            }


        }
        window.clear();
        game.run(window);



        window.display();
    }


}

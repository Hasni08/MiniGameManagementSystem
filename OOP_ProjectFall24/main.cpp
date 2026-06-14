#include<SFML/Graphics.hpp>
#include<SFML/Window.hpp>
#include<iostream>
#include"SnakeGameEngine.h"
using namespace std;
#include<string.h>
#include"Menu.h"
#include"GameOver.h"
#include"SnakeGame.h"
using namespace sf;
int main()
{  

         RenderWindow window(
			VideoMode(1000, 800),
			"Snake Game");
		 SnakeGame snakeGame;
		 snakeGame.run(window);
	
		return 0;
	


}
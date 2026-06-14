#pragma once
#include <SFML/Graphics.hpp>
#include<iostream>
#include<SFML/Audio.hpp>
using namespace std;
#include<string>
using namespace sf;
//#include"Node.h"
#include <SFML/Graphics/Sprite.hpp>
#pragma once
#ifndef _HIGHSCORE_H_
#define _HIGHSCORE_H_
#include <string>
#include <iostream>
#include <fstream>
using namespace std;
#include"TopHighscores.h"

class SnakeHighScores:public TopHighScores
{
	//Sprite backGround;
	//Texture backGroundt;
	//Node node[3];

public:
	SnakeHighScores()
	{
		backGroundt.loadFromFile("SnakeAssets/empty.png");

		backGround.setTexture(backGroundt);
		backGround.setScale(25.0 / 128, 25.0 / 128);
		//backGround.setScale(1000.0/1200.0, 1);
		//ofstream fout("SnakeHighScore.txt");
		// string names[3] = { "Alice", "Bob", "Charlie" };
		//int scores[3] = { 100, 90, 80 };

		//// Write names and scores to the file
		//if (!fout.is_open()) {
		//	cerr << "Error: Could not open file to write high scores." << endl;
		//	return;
		//}
		//for (int i = 0; i < 3; i++) {
		//	fout << names[i] << "\t" << scores[i] << endl;
		//}

		//// Close the file
		//fout.close();

	}
	void Save(int Scores, string name) {
		ofstream fout("SnakeHighScore.txt",ios::app);
		if (fout.is_open()) {
			fout << name << "\t" << Scores << endl;
			fout.close();
		}

		Sort();
	}



	void Sort() {
		int size = 0;
		string tempLine;


		ifstream fin("SnakeHighScore.txt");
		if (!fin.is_open()) {
			cout << "Error: Failed to open the file for sorting!" << endl;
			return;
		}

		while (getline(fin, tempLine)) {
			if (!tempLine.empty()) size++;
		}
		fin.close();

		// Step 2: Load data into a dynamic array
		Node* players = new Node[size];
		fin.open("SnakeHighScore.txt");
		for (int i = 0; i < size; i++) {
			fin >> players[i].name >> players[i].score;
		}
		fin.close();

		// Step 3: Remove duplicates based on name
		int uniqueSize = 0;
		Node* uniquePlayers = new Node[size];
		for (int i = 0; i < size; i++) {
			bool found = false;
			for (int j = 0; j < uniqueSize; j++) {
				if (players[i].name == uniquePlayers[j].name) {
					found = true;
					break;
				}
			}
			if (!found) {
				uniquePlayers[uniqueSize] = players[i];
				uniqueSize++;
			}
		}

		// Step 4: Sort the unique array in descending order of scores
		for (int i = 0; i < uniqueSize - 1; i++) {
			for (int j = i + 1; j < uniqueSize; j++) {
				if (uniquePlayers[i].score < uniquePlayers[j].score) {
					Node temp = uniquePlayers[i];
					uniquePlayers[i] = uniquePlayers[j];
					uniquePlayers[j] = temp;
				}
			}
		}

		// Step 5: Write sorted and deduplicated data back to the file
		ofstream fout("SnakeHighScore.txt", ios::trunc);
		for (int i = 0; i < uniqueSize; i++) {
			fout << uniquePlayers[i].name << "\t" << uniquePlayers[i].score << endl;
		}
		fout.close();


		delete[] players;
		delete[] uniquePlayers;
	}



	void retrieve() {
		Sort();
		ifstream fin("SnakeHighScore.txt");
		if (!fin.is_open()) {
			cout << "Failed to open the high score file." << endl;
			return;
		}

		int size = 0;
		string tempLine;

		// Count lines in the file
		while (getline(fin, tempLine)) {
			if (!tempLine.empty()) size++;
		}
		fin.close();

		// Allocate a dynamic array for loading records
		Node* tempNodes = new Node[size];
		fin.open("SnakeHighScore.txt");
		for (int i = 0; i < size; i++) {
			fin >> tempNodes[i].name >> tempNodes[i].score;
		}
		fin.close();

		// Ensure the top 3 scores are stored in the fixed `node` array
		for (int i = 0; i < 3; i++) {
			if (i < size) {
				node[i] = tempNodes[i];
			}
			else {
				node[i].name = "";
				node[i].score = 0;  // Zero out unused slots
			}
		}

		// Clean up dynamic array
		delete[] tempNodes;
	}


	void backDraw(RenderWindow& window)
	{

		for (int i = 0; i <32; i++)
		{
			for (int j = 0; j < 40; j++)
			{
				backGround.setPosition(25 * j, 25 * i);
				window.draw(backGround);
			}
		}
	
	
	
	}
	void draw(RenderWindow& window) {

		backDraw(window);
		Font font;
		font.loadFromFile("SnakeAssets/Sansation.ttf");
		int yPosition = 50;

		for (int i = 0; i < 3; i++) {

			Text text;
			text.setFont(font);
			text.setCharacterSize(30);
			text.setFillColor(sf::Color::White);
			text.setString(to_string(i + 1) + ". " + node[i].name + ": " + to_string(node[i].score));
			text.setPosition(50.f, static_cast<float>(yPosition));
			window.draw(text);
			yPosition += 40;

		}
	}
};





#endif
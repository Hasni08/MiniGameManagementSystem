#pragma once
#include <SFML/Graphics.hpp>
#include<iostream>
#include<SFML/Audio.hpp>
using namespace std;
#include<string>
using namespace sf;
#include <SFML/Graphics/Sprite.hpp>
#include"Node.h"
#include <string>
#include <iostream>
#include <fstream>
using namespace std;
#include"TopHighscores.h"
class WordleHighScores:TopHighScores
{
public:
	WordleHighScores()
	{
		backGroundt.loadFromFile("Assets/wordle_backGround.jpg");

		backGround.setTexture(backGroundt);
		//backGround.setScale(1000.0/1200.0, 1);
		
	}
	//Saving the Scores
	void Save(int Scores, string name) {
		ofstream fout("wordleHighScore.txt", ios::app);
		if (fout.is_open()) {
			fout << name << "\t" << Scores << endl;
			fout.close();
		}
		cout << "Scores " << Scores << "Name : " << name << endl;
		Sort();
	}


	//Sorting the scores in order
	void Sort() {
		int size = 0;
		string tempLine;

		ifstream fin("wordleHighScore.txt");
		if (!fin.is_open()) {
			cout << "Error: Failed to open the file for sorting!" << endl;
			return;
		}

		while (getline(fin, tempLine)) {
			if (!tempLine.empty()) size++;
		}
		fin.close();

		
		Node* players = new Node[size];
		fin.open("wordleHighScore.txt");
		for (int i = 0; i < size; i++) {
			fin >> players[i].name >> players[i].score;
		}
		fin.close();

		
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

		
		for (int i = 0; i < uniqueSize - 1; i++) {
			for (int j = i + 1; j < uniqueSize; j++) {
				if (uniquePlayers[i].score < uniquePlayers[j].score) {
					Node temp = uniquePlayers[i];
					uniquePlayers[i] = uniquePlayers[j];
					uniquePlayers[j] = temp;
				}
			}
		}

		
		ofstream fout("wordleHighScore.txt", ios::trunc);
		for (int i = 0; i < uniqueSize; i++) {
			fout << uniquePlayers[i].name << "\t" << uniquePlayers[i].score << endl;
		}
		fout.close();

		
		delete[] players;
		delete[] uniquePlayers;
	}


	//Loading top three scorers in the Nodes array (that is representng Players)
	void retrieve() {
		Sort();
		ifstream fin("wordleHighScore.txt");
		if (!fin.is_open()) {
			cout << "Failed to open the high score file." << endl;
			return;
		}

		int size = 0;
		string tempLine;

		
		while (getline(fin, tempLine)) {
			if (!tempLine.empty()) size++;
		}
		fin.close();

		Node* tempNodes = new Node[size];
		fin.open("wordleHighScore.txt");
		for (int i = 0; i < size; i++) {
			fin >> tempNodes[i].name >> tempNodes[i].score;
		}
		fin.close();

		
		for (int i = 0; i < 3; i++) {
			if (i < size) {
				node[i] = tempNodes[i];
			}
			else {
				node[i].name = "";
				node[i].score = 0;  
			}
		}

		delete[] tempNodes;
	}


	//Drawing the Top Players
	void draw(RenderWindow& window) {
	
		window.draw(backGround);
		Font font;
		font.loadFromFile("Assets/Sansation.ttf");
		int yPosition = 50;  

		for (int i = 0; i < 3; i++) {
			 
				Text text;
				text.setFont(font);
				text.setCharacterSize(40);
				text.setFillColor(Color::Black);
				text.setString(to_string(i + 1) + ". " + node[i].name + ": " + to_string(node[i].score));
				text.setPosition(300.f, static_cast<float>(yPosition)+150);
				window.draw(text);
				yPosition += 70;  
			
		}
	}
};







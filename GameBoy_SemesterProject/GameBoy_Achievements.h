#pragma once
#include<SFML/Graphics.hpp>
#include"TopHighscores.h"
using namespace sf;
#include<fstream>
class playerAchievements:public TopHighScores
{
	Sprite badgeSprites[3];
	Texture badgetextures[3];
public:
	playerAchievements()
	{
		badgetextures[0].loadFromFile("GameBoyAssets/Diamond.png");
		badgetextures[1].loadFromFile("GameBoyAssets/Gold.png");
		badgetextures[2].loadFromFile("GameBoyAssets/Silver.png");
		for (int i = 0; i < 3; i++)
		{
			badgeSprites[i].setTexture(badgetextures[i]);
			badgeSprites[i].setScale(100 / 150.0, 100 / 150.0);
		}




		backGroundt.loadFromFile("GameBoyAssets/Enter.jpg");

		backGround.setTexture(backGroundt);
		backGround.setScale(1000.0 / 900.0, 800 / 601.0);

	}
	void Save(int Scores, string name)
	{
		cout << "Player Name: " << name << " " << "Scores " << Scores << endl;
		ofstream fout;
		fout.open("PlayersStats.txt", ios::app);
		fout << name << "\t";
		fout << Scores << endl;
		fout.close();
	}


	void Sort()
	{
		int size = 0;
		string s;
		ifstream fin;
		fin.open("PlayersStats.txt");
		while (!fin.eof())
		{
			getline(fin, s);
			size++;
		}
		fin.close();
		Node* Player;
		Player = new Node[size];
		fin.open("PlayersStats.txt");
		for (int i = 0; i < size; i++)
		{
			fin >> Player[i].name >> Player[i].score;
		}

		fin.close();
		for (int i = 0; i < size; i++)
		{
			for (int j = i + 1; j < size; j++)
			{
				if (Player[i].score < Player[j].score)
				{
					Node temp;

					temp = Player[i];
					Player[i] = Player[j];
					Player[j] = temp;
				}
			}
		}

		ofstream fout;
		fout.open("PlayersStats.txt");

		for (int i = 0; i < size; i++)
		{
			fout << Player[i].name << "\t" << Player[i].score;
		}
		fout.close();
	}
	void retrieve() {
		ifstream fin("PlayersStats.txt");
		if (!fin.is_open()) {
			cout << "Failed to open the high score file." << endl;
			return;
		}

		string name;
		int score;
		Node tempNodes[100];
		int count = 0;


		while (fin >> name >> score) {
			tempNodes[count].name = name;
			tempNodes[count].score = score;
			count++;
		}
		fin.close();


		for (int i = 0; i < count; i++) {
			for (int j = i + 1; j < count; j++) {
				if (tempNodes[i].score < tempNodes[j].score) {
					Node temp = tempNodes[i];
					tempNodes[i] = tempNodes[j];
					tempNodes[j] = temp;
				}
			}
		}


		for (int i = 0; i < 3 && i < count; i++) {
			node[i] = tempNodes[i]; // Copy top 3 scores to node
		}
	}


	void draw(RenderWindow& window) {
		//cout << "High Score" << endl;
		

		window.draw(backGround);
		Font font;
		font.loadFromFile("Assets/Sansation.ttf");
		int yPosition = 50;

		for (int i = 0; i < 3; i++) {
			if (node[i].score != 0) {
				Text text;
				text.setFont(font);
				text.setCharacterSize(40);
				text.setFillColor(sf::Color::Black);
				text.setString(to_string(i + 1) + ". " + node[i].name + ": " + to_string(node[i].score));
				text.setPosition(300, (float)(yPosition)+100);
				badgeSprites[i].setPosition(700, yPosition + 80);
				window.draw(badgeSprites[i]);
				window.draw(text);
				yPosition += 100;
			}
		}
	}
};














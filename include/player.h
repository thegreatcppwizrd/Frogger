#pragma once
#include "raylib.h"

class Player
{
public:
	Player(int ROWS, int CELL_SIZE, int COLS);
	void Update(int ROWS, int CELL_SIZE, int COLS);
	Vector2 frogPosition = { 0, 0 };
	Texture2D frogTexture = LoadTexture(RESOURCES_PATH "Frog.png");;
	float frogTextureScale;
	float frogRotation = 0;
	float frogScaledWidth;
	float frogScaledHeight;


};
#pragma once
#include "raylib.h"

class Player
{
public:
	Player(int ROWS, int CELL_SIZE, int COLS);
	void Update(int CELL_SIZE);
	void Draw();
	Vector2 position;
private:
	Texture2D frogTexture;
	float frogTextureScale;
	float frogRotation;
	float scaledWidth;
	float scaledHeight;
	void InputCheck(int CELL_SIZE);

};
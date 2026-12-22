#pragma once
#include <vector>
#include "raylib.h"

struct Rows
{
	float y;
	Texture2D texture;

	int directionX;

	enum Type
	{
		Grass,
		Water,
		Road,
	};
	Type type;

};

struct Hazard
{
	Vector2 positon;
	Texture2D texture;
	Rectangle hitbox;
	float speed;
	float scale;

	enum Type
	{
		Log,
		Car,
	};
	Type type;
	int directionX;
	float rotation;
};

class Map
{
public:
	std::vector<Rows> rows;
	void Update(int COLS, int ROWS, int CELL_SIZE);
	Texture2D grassTexture = LoadTexture(RESOURCES_PATH "Grass.png");
	Texture2D roadTexture = LoadTexture(RESOURCES_PATH "Road.png");
	int directionX[2] = { 1, -1 };
	float tileTextureScale = 0.0f;
	std::vector<Hazard> hazards;
	std::vector<Texture2D> carTextures = {
	LoadTexture(RESOURCES_PATH "Cars/Car1.png")
	};
	float hazardSpeed = 10.0f;
	float hazardScale = 3.5f;
	void Init(int CELL_SIZE);
};
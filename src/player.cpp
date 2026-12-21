#include "player.h"

Player::Player(int ROWS, int CELL_SIZE, int COLS)
{
	frogTexture = LoadTexture(RESOURCES_PATH "Frog.png");
	position.x = (COLS / 2) * CELL_SIZE; 
	position.y = (ROWS - 1) * CELL_SIZE;
	frogTextureScale = ((float)CELL_SIZE / frogTexture.width);
	frogRotation = 0;
	scaledWidth = (frogTexture.width * frogTextureScale) - 10.0f;
	scaledHeight = (frogTexture.width * frogTextureScale) - 10.0f;
}

void Player::Update(int CELL_SIZE)
{
	InputCheck(CELL_SIZE);
}

void Player::Draw()
{
	DrawTexturePro(
		frogTexture,
		{ 0.0f, 0.0f, (float)frogTexture.width, (float)frogTexture.height },
		{ position.x, position.y, scaledWidth, scaledHeight },
		{ scaledWidth / 2.0f, scaledHeight / 2.0f }, 
		frogRotation,
		WHITE
	);
}

void Player::InputCheck(int CELL_SIZE)
{
	if (IsKeyPressed(KEY_UP))
	{
		frogRotation = 0;
		position.y -= CELL_SIZE;
		if (position.y - scaledHeight / 2.0f < 0)
		{
			position.y += CELL_SIZE;
		}
	}
	else if (IsKeyPressed(KEY_DOWN))
	{
		frogRotation = 180;
		position.y += CELL_SIZE;
	}
	else if (IsKeyPressed(KEY_RIGHT))
	{
		frogRotation = 90;
		position.x += CELL_SIZE;
	}
	else if (IsKeyPressed(KEY_LEFT))
	{
		frogRotation = 270;
		position.x -= CELL_SIZE;
	}
}

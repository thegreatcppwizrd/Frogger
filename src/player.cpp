#include "player.h"

Player::Player(int ROWS, int CELL_SIZE, int COLS)
{
	
	frogPosition = { (COLS / 2.0f) * CELL_SIZE, ((float)ROWS - .5f) * CELL_SIZE };
	
	
}
 
void Player::Update(int ROWS, int CELL_SIZE, int COLS)
{

	frogTextureScale = ((float)CELL_SIZE / frogTexture.width);
	frogScaledWidth = (frogTexture.width * frogTextureScale) - 30.0f;
	frogScaledHeight = (frogTexture.width * frogTextureScale) - 30.0f;

	if (IsKeyPressed(KEY_UP))
	{
		frogRotation = 0;
		frogPosition.y -= CELL_SIZE;
		if (frogPosition.y - frogScaledHeight / 2.0f < 0)
		{
			frogPosition.y += CELL_SIZE;
		}
	}
	else if (IsKeyPressed(KEY_DOWN))
	{
		frogRotation = 180;
		frogPosition.y += CELL_SIZE;
		if (frogPosition.y + frogScaledHeight / 2.0f > GetScreenHeight())
		{
			frogPosition.y -= CELL_SIZE;
		}
	}
	else if (IsKeyPressed(KEY_RIGHT))
	{
		frogRotation = 90;
		frogPosition.x += CELL_SIZE;

		if (frogPosition.x + frogScaledWidth / 2.0f > GetScreenWidth())
		{
			frogPosition.x -= CELL_SIZE;
		}
	}
	else if (IsKeyPressed(KEY_LEFT))
	{
		frogRotation = 270;
		frogPosition.x -= CELL_SIZE;
		if (frogPosition.x - frogScaledWidth / 2.0f < 0)
		{
			frogPosition.x += CELL_SIZE;
		}
	}

	// Drawing

	DrawTexturePro(
		frogTexture,
		{ 0.0f, 0.0f, (float)frogTexture.width, (float)frogTexture.height },
		{ frogPosition.x, frogPosition.y, frogScaledWidth, frogScaledHeight },
		{ frogScaledWidth / 2.0f, frogScaledHeight / 2.0f },
		frogRotation,
		WHITE
	);
}





	


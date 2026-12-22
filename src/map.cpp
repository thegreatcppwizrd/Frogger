#include "map.h"
#include <iostream>

void Map::Update(int COLS, int ROWS, int CELL_SIZE)
{
	
	for (auto& row : rows)
	{

		if (row.type == Rows::Type::Road)
		{
			Texture2D chosenCarTexture = carTextures[GetRandomValue(0, carTextures.size() - 1)];
			Vector2 positon = { (float)GetScreenWidth() - chosenCarTexture.width * hazardScale,
				row.y + chosenCarTexture.height };

			hazards.push_back({
				positon,
				chosenCarTexture,
				{ 0,0,0,0 },
				hazardSpeed,
				hazardScale,
				Hazard::Type::Car,
				row.directionX,
				360
				});

			std::cout << "Car spawned" << std::endl;
			
		}

		for (int cols = 0; cols < COLS; cols++)
		{
			tileTextureScale = ((float)CELL_SIZE / row.texture.width);
			DrawTextureEx(row.texture, { (float)CELL_SIZE * cols, row.y }, 0, tileTextureScale, WHITE);
		}

	}

	for (int hazard = hazards.size() - 1; hazard >= 0; hazard--)
	{
		hazards[hazard].hitbox = { hazards[hazard].positon.x, hazards[hazard].positon.y, hazards[hazard].texture.width * hazards[hazard].scale, hazards[hazard].texture.height * hazards[hazard].scale };
		DrawTexturePro(
			hazards[hazard].texture,
			{0.0f, 0.0f, (float)hazards[hazard].texture.width, (float)hazards[hazard].texture.height},
			{ hazards[hazard].positon.x, hazards[hazard].positon.y, (float)hazards[hazard].texture.width * hazards[hazard].scale, (float)hazards[hazard].texture.height * hazards[hazard].scale },
			{ hazards[hazard].texture.width * hazards[hazard].scale / 2, hazards[hazard].texture.height * hazards[hazard].scale / 2},
			hazards[hazard].rotation,
			WHITE
			);
		DrawRectangleLinesEx(hazards[hazard].hitbox, 2, RED);

		
	}
}

void Map::Init(int CELL_SIZE)
{
	rows.push_back({
		GetScreenHeight() - (float)CELL_SIZE,
		grassTexture,
		-1,
		Rows::Type::Grass,
		});

	for (int i = 2; i < 6; i++)
	{
		rows.push_back({
		GetScreenHeight() - (float)CELL_SIZE * i,
		roadTexture,
		1,
		Rows::Type::Road,
			});
	}

}

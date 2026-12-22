#include "raylib.h"
#include "player.h"
#include "map.h"

int main(void)
{

	const int COLS = 15;
	const int ROWS = 14;

	const int CELL_SIZE = 60;

	const int SCREEN_WIDTH = CELL_SIZE * COLS;
	const int SCREEN_HEIGHT = CELL_SIZE * ROWS;

	InitWindow(SCREEN_WIDTH, SCREEN_HEIGHT, "Frogger");
	SetTargetFPS(60);



	Player player(ROWS, CELL_SIZE, COLS);
	Map map;

	map.Init(CELL_SIZE);

	while (!WindowShouldClose())
	{
		BeginDrawing();

		ClearBackground(RAYWHITE);
	
		for (int rows = 0; rows <= ROWS; rows++)
		{
			for (int cols = 0; cols <= COLS; cols++)
			{
				DrawRectangle(rows * CELL_SIZE + 1, cols * CELL_SIZE + 1, CELL_SIZE - 1, CELL_SIZE - 1, BLACK);
			}
		}
		map.Update(COLS, ROWS, CELL_SIZE);
		player.Update(ROWS, CELL_SIZE, COLS);
		EndDrawing();
	}

	CloseWindow();

	return 0;
}
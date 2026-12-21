#include "raylib.h"
#include "player.h"

int main(void)
{

	const int COLS = 20;
	const int ROWS = 19;

	const int CELL_SIZE = 50;

	const int SCREEN_WIDTH = CELL_SIZE * COLS;
	const int SCREEN_HEIGHT = CELL_SIZE * ROWS;

	InitWindow(SCREEN_WIDTH, SCREEN_HEIGHT, "Frogger");
	SetTargetFPS(60);

	Player player(ROWS, CELL_SIZE, COLS);

	while (!WindowShouldClose())
	{
		BeginDrawing();

		ClearBackground(RAYWHITE);
		player.Update(CELL_SIZE);
		player.Draw();
	
		EndDrawing();
	}

	CloseWindow();

	return 0;
}